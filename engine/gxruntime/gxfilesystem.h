#ifndef GXFILESYSTEM_H
#define GXFILESYSTEM_H
#include <string>
class gxDir {
public:
	gxDir(){}
	virtual ~gxDir(){}
	virtual std::string getNextFile(){ return ""; }
};

enum { FILE_TYPE_FILE=1, FILE_TYPE_DIR=2 };

class gxFileSystem {
public:
	gxFileSystem(){}
	virtual ~gxFileSystem(){}
	virtual bool createDir(const std::string& d){ return false; }
	virtual bool deleteDir(const std::string& d){ return false; }
	virtual bool createFile(const std::string& f){ return false; }
	virtual bool deleteFile(const std::string& f){ return false; }
	virtual bool copyFile(const std::string& a,const std::string& b){ return false; }
	virtual bool renameFile(const std::string& a,const std::string& b){ return false; }
	virtual bool setCurrentDir(const std::string& d){ return false; }
	virtual std::string getCurrentDir() const { return ""; }
	virtual int getFileSize(const std::string& f) const { return -1; }
	virtual int getFileType(const std::string& f) const { return 0; }
	virtual void* openFile(const std::string& f,int mode){ return nullptr; }
	virtual void closeFile(void* f){}
	virtual int read(void* f,void* p,int n){ return 0; }
	virtual int write(void* f,const void* p,int n){ return 0; }
	virtual int seek(void* f,int n){ return 0; }
	virtual int tell(void* f){ return 0; }
	virtual int size(void* f){ return 0; }
	virtual bool eof(void* f){ return true; }
	virtual gxDir* openDir(const std::string& name,int flags){ return new gxDir(); }
	virtual gxDir* verifyDir(gxDir* d){ return d; }
	virtual void closeDir(gxDir* d){ delete d; }
};
#endif
