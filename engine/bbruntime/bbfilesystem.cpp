#include "std.h"
#include "bbfilesystem.h"
#include "bbstream.h"
#include <fstream>
#include "../MultiLang/MultiLang.h"
#include "unzip.h"

gxFileSystem* gx_filesys;

struct bbFile : public bbStream {
	std::filebuf* buf;
	bbFile(std::filebuf* f) :buf(f) {
	}
	~bbFile() {
		delete buf;
	}
	int read(char* buff, int size) {
		return buf->sgetn((char*)buff, size);
	}
	int write(const char* buff, int size) {
		return buf->sputn((char*)buff, size);
	}
	int avail() {
		return buf->in_avail();
	}
	int eof() {
		return buf->sgetc() == EOF;
	}
};

static std::set<bbFile*> file_set;

static inline void debugFile(bbFile* f, const char* function) {
	if (!file_set.count(f)) {
		ErrorLog(function, MultiLang::file_not_exist);
	}
}

static inline void debugDir(gxDir* d, const char* function) {
	if (!gx_filesys->verifyDir(d)) {
		ErrorLog(function, MultiLang::directory_not_exist);
	}
}

static bbFile* open(BBStr* f, int n) {
	std::string t = *f;
	std::filebuf* buf = new std::filebuf();
	if (buf->open(t.c_str(), n | std::ios_base::binary)) {
		bbFile* fl = new bbFile(buf);
		file_set.insert(fl);
		return fl;
	}
	delete buf;
	return 0;
}

bbFile* bbReadFile(BBStr* f) {
	return open(f, std::ios_base::in);
}

bbFile* bbWriteFile(BBStr* f) {
	return open(f, std::ios_base::out | std::ios_base::trunc);
}

bbFile* bbOpenFile(BBStr* f) {
	return open(f, std::ios_base::in | std::ios_base::out);
}

void bbCloseFile(bbFile* f) {
	debugFile(f, "CloseFile");
	file_set.erase(f);
	delete f;
}

int bbFilePos(bbFile* f) {
	return f->buf->pubseekoff(0, std::ios_base::cur);
}

int bbSeekFile(bbFile* f, int pos) {
	return f->buf->pubseekoff(pos, std::ios_base::beg);
}

gxDir* bbReadDir(BBStr* d) {
	std::string t = *d; delete d;
	return gx_filesys->openDir(t, 0);
}

void bbCloseDir(gxDir* d) {
	gx_filesys->closeDir(d);
}

BBStr* bbNextFile(gxDir* d) {
	debugDir(d, "NextFile");
	return new BBStr(d->getNextFile());
}

BBStr* bbCurrentDir() {
	return new BBStr(gx_filesys->getCurrentDir());
}

void bbChangeDir(BBStr* d) {
	gx_filesys->setCurrentDir(*d);
	delete d;
}

void bbCreateDir(BBStr* d) {
	gx_filesys->createDir(*d);
	delete d;
}

void bbDeleteDir(BBStr* d) {
	gx_filesys->deleteDir(*d);
	delete d;
}

inline bool IsDirectory(const char* pDir)
{
	char szCurPath[500];
	ZeroMemory(szCurPath, 500);
	sprintf_s(szCurPath, 500, "%s//*", pDir);
	WIN32_FIND_DATAA FindFileData;
	ZeroMemory(&FindFileData, sizeof(WIN32_FIND_DATAA));

	HANDLE hFile = FindFirstFileA(szCurPath, &FindFileData);

	if (hFile == INVALID_HANDLE_VALUE)
	{
		FindClose(hFile);
		return false;
	}
	else
	{
		FindClose(hFile);
		return true;
	}
}

void bbDeleteFolder(BBStr* d) {
	char szCurPath[MAX_PATH];
	_snprintf(szCurPath, MAX_PATH, "%s//*.*", d->c_str());
	WIN32_FIND_DATAA FindFileData;
	ZeroMemory(&FindFileData, sizeof(WIN32_FIND_DATAA));
	HANDLE hFile = FindFirstFileA(szCurPath, &FindFileData);
	bool IsFinded = true;
	while (IsFinded)
	{
		IsFinded = FindNextFile(hFile, &FindFileData);
		if (strcmp(FindFileData.cFileName, ".") && strcmp(FindFileData.cFileName, ".."))
		{
			std::string strFileName = "";
			strFileName = strFileName + d->c_str() + "//"s + FindFileData.cFileName;
			std::string strTemp;
			strTemp = strFileName;
			if (IsDirectory(strFileName.c_str()))
			{
				bbDeleteFolder(new BBStr(strTemp));
			}
			else
			{
				DeleteFile(strTemp.c_str());
			}
		}
	}
	FindClose(hFile);

	RemoveDirectory(d->c_str());
	delete d;
}

int bbFileType(BBStr* f) {
	std::string t = *f; delete f;
	int n = gx_filesys->getFileType(t);
	return n == gxFileSystem::FILE_TYPE_FILE ? 1 : (n == gxFileSystem::FILE_TYPE_DIR ? 2 : 0);
}

int	bbFileSize(BBStr* f) {
	std::string t = *f; delete f;
	return gx_filesys->getFileSize(t);
}

BBStr* bbFileExtension(BBStr* f) {
	std::string t = *f; delete f;
	if (t.find_last_of(".") != std::string::npos) {
		return new BBStr(t.substr(t.find_last_of(".") + 1));
	}
	return new BBStr("");
}

void bbCopyFile(BBStr* f, BBStr* to) {
	std::string src = *f, dest = *to;
	delete f; delete to;
	gx_filesys->copyFile(src, dest);
}

void bbCreateFile(BBStr* f) {
	std::string fn = *f; delete f;
	gx_filesys->createFile(fn);
}

void bbDeleteFile(BBStr* f) {
	gx_filesys->deleteFile(*f);
	delete f;
}

#ifdef _WIN32
void bbUnzip(BBStr* src, BBStr* dst, BBStr* password) {
	HZIP hz = OpenZip(src->c_str(), password->c_str());
	SetUnzipBaseDir(hz, dst->c_str());
	ZIPENTRY ze;
	GetZipItem(hz, -1, &ze);
	int numitems = ze.index; // no register :(
	for (int zi = 0; zi < numitems; zi++)
	{
		GetZipItem(hz, zi, &ze);
		UnzipItem(hz, zi, ze.name);
	}
	CloseZip(hz);
	delete src; delete dst; delete password;
}

#else
void bbUnzip(BBStr* src, BBStr* dst, BBStr* password) { delete src; delete dst; delete password; }
#endif
BBStr* bbAbsolutePath(BBStr* path) {
	std::string file = path->c_str();
	delete path;
	return new BBStr(std::filesystem::absolute(file).generic_string());
}

bool filesystem_create() {
	if (gx_filesys = gx_runtime->openFileSystem(0)) {
		return true;
	}
	return false;
}

bool filesystem_destroy() {
	while (file_set.size()) bbCloseFile(*file_set.begin());
	gx_runtime->closeFileSystem(gx_filesys);
	return true;
}

void filesystem_link(void(*rtSym)(const char*, void*)) {
	RT_SYM("%OpenFile$filename", (void*)bbOpenFile);
	RT_SYM("%ReadFile$filename", (void*)bbReadFile);
	RT_SYM("%WriteFile$filename", (void*)bbWriteFile);
	RT_SYM("CloseFile%file_stream", (void*)bbCloseFile);
	RT_SYM("%FilePos%file_stream", (void*)bbFilePos);
	RT_SYM("%SeekFile%file_stream%pos", (void*)bbSeekFile);

	RT_SYM("%ReadDir$dirname", (void*)bbReadDir);
	RT_SYM("CloseDir%dir", (void*)bbCloseDir);
	RT_SYM("$NextFile%dir", (void*)bbNextFile);
	RT_SYM("$CurrentDir", (void*)bbCurrentDir);
	RT_SYM("ChangeDir$dir", (void*)bbChangeDir);
	RT_SYM("CreateDir$dir", (void*)bbCreateDir);
	RT_SYM("DeleteDir$dir", (void*)bbDeleteDir);
	RT_SYM("DeleteFolder$dir", (void*)bbDeleteFolder);

	RT_SYM("%FileSize$file", (void*)bbFileSize);
	RT_SYM("%FileType$file", (void*)bbFileType);
	RT_SYM("$FileExtension$file", (void*)bbFileExtension);
	RT_SYM("CopyFile$file$to", (void*)bbCopyFile);
	RT_SYM("DeleteFile$file", (void*)bbDeleteFile);
	RT_SYM("CreateFile$filename", (void*)bbCreateFile);
	RT_SYM("$AbsolutePath$path", (void*)bbAbsolutePath);

	RT_SYM("Unzip$src$dst$password=\"\"", (void*)bbUnzip);
}

