#ifndef _LIB01_
#define _LIB01_
#include <iostream>
#include <cstring>

using namespace std;

class CString {
private:
	char* _mang;
public:
	CString();
	CString(const char*);
	~CString();
	char& operator[](const int&);
	friend ostream& operator<<(ostream&, const CString&);
};
#endif // !_LIB01_
