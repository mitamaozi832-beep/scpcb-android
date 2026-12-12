#ifndef GXDIR_H
#define GXDIR_H
#include <string>
class gxDir {
public:
	gxDir(){}
	virtual ~gxDir(){}
	virtual std::string getNextFile(){ return ""; }
};
#endif
