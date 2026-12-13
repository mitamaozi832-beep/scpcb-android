#include "std.h"
#include "bbsys.h"
#include "../gxruntime/gxutf8.h"
#include "../bbruntime/bbgraphics.h"
#include <time.h>
#include <sstream>
#include <iomanip>
#include "../MultiLang/MultiLang.h"

#define CHKPOS(x, func) if(x < 0) ErrorLog(func, MultiLang::string_parameter_positive);
#define CHKOFF(x, func) if(x <= 0) ErrorLog(func, MultiLang::string_parameter_greater);

BBStr* bbString(BBStr* s, int n) {
	BBStr* t = new BBStr();
	while (n-- > 0) *t += *s;
	delete s; return t;
}

BBStr* bbLeft(BBStr* s, int n) {
	CHKPOS(n, "Left");
	*s = UTF8::substr(*s, 0, n); return s;
}

BBStr* bbRight(BBStr* s, int n) {
	CHKPOS(n, "Right");
	n = UTF8::length(*s) - n; if (n < 0) n = 0;
	*s = UTF8::substr(*s, n, s->size()); return s;
}

BBStr* bbReplace(BBStr* s, BBStr* from, BBStr* to) {
	std::string&& str = UTF8::replaceAll(s->c_str(), from->c_str(), to->c_str());
	delete s; delete from; delete to;
	return new BBStr(str);
}

int bbInstr(BBStr* s, BBStr* t, int from) {
	CHKOFF(from, "Instr");
	--from;
	int n = UTF8::find(*s, *t, from);
	delete s; delete t;
	return n < 0 ? 0 : n + 1;
}

BBStr* bbSubstr(BBStr* string, int start, int length) {
	BBStr* ret = new BBStr(UTF8::substr(string->c_str(), start, length));
	delete string;
	return ret;
}

BBStr* bbMid(BBStr* s, int o, int n) {
	CHKOFF(o, "Mid"); --o;
	if (o > s->size()) o = s->size();
	if (n >= 0) *s = UTF8::substr(*s, o, n);
	else *s = UTF8::substr(*s, o, s->size());
	return s;
}

BBStr* bbUpper(BBStr* s) {
	for (int k = 0; k < s->size(); ++k) (*s)[k] = toupper((*s)[k]);
	return s;
}

BBStr* bbLower(BBStr* s) {
	for (int k = 0; k < s->size(); ++k) (*s)[k] = tolower((*s)[k]);
	return s;
}

bool isgraph_safe(int chr) {
	if (chr > 127) { return true; }
	return isgraph(chr);
}

BBStr* bbTrim(BBStr* s) {
	int n = 0;
	int p = s->size();
	// currently all characters above the standard ASCII range are simply not trimmed
	while (n < s->size() && !isgraph_safe((unsigned char)(*s)[n])) ++n;
	while (p > n && !isgraph_safe((unsigned char)(*s)[p - 1])) --p;
	*s = UTF8::substr(*s, n, p - n);
	return s;
}

BBStr* bbLSet(BBStr* s, int n) {
	CHKPOS(n, "LSet");
	if (s->size() > n) *s = s->substr(0, n);
	else {
		while (s->size() < n) *s += ' ';
	}
	return s;
}

BBStr* bbRSet(BBStr* s, int n) {
	CHKPOS(n, "RSet");
	if (s->size() > n) *s = s->substr(s->size() - n);
	else {
		while (s->size() < n) *s = ' ' + *s;
	}
	return s;
}

BBStr* bbChr(int n) {
	BBStr* t = new BBStr();
	*t += (char)n; return t;
}

BBStr* bbHex(int n) {
	char buff[33];
	itoa(n, buff, 16);
	return new BBStr(buff);
}

BBStr* bbBin(int n) {
	char buff[33];
	itoa(n, buff, 2);
	return new BBStr(buff);
}

int bbAsc(BBStr* s) {
	int n = s->size() ? (*s)[0] & 255 : -1;
	delete s; return n;
}

int bbLen(BBStr* s) {
	int n = UTF8::length(*s);
	delete s; return n;
}

BBStr* bbHighPrecisionFloatString(float f) {
	std::ostringstream stream;
	stream << std::setprecision(20) << f;
	return new BBStr(stream.str());
}

int bbIsValidUTF8String(BBStr* s) {
	int valid = UTF8::isValidUtf8String(s->c_str());
	delete s;
	return valid;
}

BBStr* bbCurrentDate() {
	time_t t;
	time(&t);
	char buff[256];
	strftime(buff, 256, "%d %b %Y", localtime(&t));
	return new BBStr(buff);
}

BBStr* bbCurrentTime() {
	time_t t;
	time(&t);
	char buff[256];
	strftime(buff, 256, "%H:%M:%S", localtime(&t));
	return new BBStr(buff);
}

bool string_create() {
	return true;
}

bool string_destroy() {
	return true;
}

void string_link(void(*rtSym)(const char*, void*)) {
	RT_SYM("$String$string%repeat", (void*)bbString);
	RT_SYM("$Left$string%count", (void*)bbLeft);
	RT_SYM("$Right$string%count", (void*)bbRight);
	RT_SYM("$Replace$string$from$to", (void*)bbReplace);
	RT_SYM("%Instr$string$find%from=1", (void*)bbInstr);
	RT_SYM("$Substr$string%start%length", (void*)bbSubstr);
	RT_SYM("$Mid$string%start%count=-1", (void*)bbMid);
	RT_SYM("$Upper$string", (void*)bbUpper);
	RT_SYM("$Lower$string", (void*)bbLower);
	RT_SYM("$Trim$string", (void*)bbTrim);
	RT_SYM("$LSet$string%size", (void*)bbLSet);
	RT_SYM("$RSet$string%size", (void*)bbRSet);
	RT_SYM("$Chr%ascii", (void*)bbChr);
	RT_SYM("%Asc$string", (void*)bbAsc);
	RT_SYM("%Len$string", (void*)bbLen);
	RT_SYM("$Hex%value", (void*)bbHex);
	RT_SYM("$Bin%value", (void*)bbBin);
	RT_SYM("$HighPrecisionFloatString#value", (void*)bbHighPrecisionFloatString);
	RT_SYM("%IsValidUTF8String$str", (void*)bbIsValidUTF8String);
	RT_SYM("$CurrentDate", (void*)bbCurrentDate);
	RT_SYM("$CurrentTime", (void*)bbCurrentTime);
}