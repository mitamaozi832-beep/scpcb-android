// gxutf8_sdl.cpp —— 跨平台 UTF8 工具（替代 Win32/ATL 版）
#include "../engine/gxruntime/gxutf8.h"
#include <cstring>

int UTF8::measureCodepoint(char c){
    unsigned char u=(unsigned char)c;
    if(u<0x80) return 1;
    if((u&0xE0)==0xC0) return 2;
    if((u&0xF0)==0xE0) return 3;
    if((u&0xF8)==0xF0) return 4;
    return 1;
}
int UTF8::decodeCharacter(const char* buf, int index){
    unsigned char u=(unsigned char)buf[index];
    if(u<0x80) return u;
    if((u&0xE0)==0xC0) return ((u&0x1F)<<6)|((unsigned char)buf[index+1]&0x3F);
    if((u&0xF0)==0xE0) return ((u&0x0F)<<12)|(((unsigned char)buf[index+1]&0x3F)<<6)|((unsigned char)buf[index+2]&0x3F);
    return ((u&0x07)<<18)|(((unsigned char)buf[index+1]&0x3F)<<12)|(((unsigned char)buf[index+2]&0x3F)<<6)|((unsigned char)buf[index+3]&0x3F);
}
int UTF8::encodeCharacter(int chr, char* r){
    if(chr<0x80){ r[0]=(char)chr; return 1; }
    if(chr<0x800){ r[0]=(char)(0xC0|(chr>>6)); r[1]=(char)(0x80|(chr&0x3F)); return 2; }
    if(chr<0x10000){ r[0]=(char)(0xE0|(chr>>12)); r[1]=(char)(0x80|((chr>>6)&0x3F)); r[2]=(char)(0x80|(chr&0x3F)); return 3; }
    r[0]=(char)(0xF0|(chr>>18)); r[1]=(char)(0x80|((chr>>12)&0x3F)); r[2]=(char)(0x80|((chr>>6)&0x3F)); r[3]=(char)(0x80|(chr&0x3F)); return 4;
}
std::string UTF8::convertToUtf8(const std::string& s){ return s; }
std::string UTF8::convertToAnsi(const std::string& s){ return s; }
bool UTF8::isValidUtf8String(const std::string& s){
    for(size_t i=0;i<s.size();){ int n=measureCodepoint(s[i]); if(i+n>s.size()) return false; i+=n; }
    return true;
}
int UTF8::length(const std::string& s){
    int n=0; for(size_t i=0;i<s.size();++n){ i+=measureCodepoint(s[i]); } return n;
}
int UTF8::find(const std::string& s, const std::string& ss, int from){
    if(from<0) from=0;
    size_t p=s.find(ss, (size_t)from); return p==std::string::npos?-1:(int)p;
}
void UTF8::popBack(std::string& s){
    if(s.empty()) return;
    int n=1; for(int i=(int)s.size()-1;i>=0;--i){ unsigned char u=(unsigned char)s[i]; if((u&0xC0)!=0x80){ n=(int)s.size()-i; break; } }
    s.erase(s.size()-n);
}
std::string UTF8::substr(const std::string& s, int start, int len){
    int n=length(s); if(start<0) start=0; if(start>n) start=n;
    if(len<0 || start+len>n) len=n-start;
    int b=0,e=(int)s.size(),c=0; size_t i=0;
    for(; i<s.size() && c<start; ++c) i+=measureCodepoint(s[i]);
    b=(int)i;
    for(; i<s.size() && c<start+len; ++c) i+=measureCodepoint(s[i]);
    e=(int)i;
    return s.substr(b, e-b);
}
std::wstring UTF8::convertToUtf16(const std::string& s){
    std::wstring w;
    for(size_t i=0;i<s.size();){
        int cp=decodeCharacter(s.c_str(), (int)i);
        if(cp<0x10000) w+=(wchar_t)cp;
        else { cp-=0x10000; w+=(wchar_t)(0xD800|(cp>>10)); w+=(wchar_t)(0xDC00|(cp&0x3FF)); }
        i+=measureCodepoint(s[i]);
    }
    return w;
}
std::string UTF8::replaceAll(const std::string_view& str, const std::string_view& pat, const std::string_view& rep){
    std::string s(str); if(pat.empty()) return s;
    size_t p=0;
    while((p=s.find(std::string(pat), p))!=std::string::npos){ s.replace(p, pat.size(), std::string(rep)); p+=rep.size(); }
    return s;
}
std::string UTF8::getSystemFontFile(const std::string& face){ (void)face; return ""; }
