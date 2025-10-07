#ifndef _LIB02_
#define _LIB02_
#include <iostream>
#include <cstring>

using namespace std;

class CString {
private:
	char* _mang;
public:
	CString();
	CString(const char*);
	CString(const CString&);
	~CString();

	char& operator[](const int&);
	CString& operator=(const CString&);
	friend ostream& operator<<(ostream&, const CString&);
};
#endif // !_LIB02_
