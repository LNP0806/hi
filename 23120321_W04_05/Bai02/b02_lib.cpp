#include "b02_lib.h"

CString::~CString() {
	if (_mang != nullptr) {
		delete[] _mang;
	}
}

CString::CString() {
	_mang = nullptr;
}

CString::CString(const char* str) {
	int len = strlen(str);
	_mang = new char[len + 1];
	strcpy_s(_mang, len + 1, str);
}

CString::CString(const CString& cs) : CString(cs._mang) {
	cout << "The copy constructor was called" << endl;
}

char& CString::operator[](const int& index) {
	int len = strlen(_mang);
	if (index < 0 || index >= len) {
		throw exception("Out of range");
	}
	return _mang[index];
}

CString& CString::operator=(const CString& cs) {
	cout << "The operator= was called" << endl;
	if (this != &cs) {
		if (_mang != nullptr) {
			delete[] _mang;
		}
		int len = strlen(cs._mang);
		_mang = new char[len + 1];
		strcpy_s(_mang, len + 1, cs._mang);
	}
	return *this;
}

ostream& operator<<(ostream& os, const CString& str) {
	if (str._mang != nullptr) {
		os << str._mang;
	}
	return os;
}