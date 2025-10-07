#include "b01_lib.h"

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

char& CString::operator[](const int& index) {
	int len = strlen(_mang);
	if (index < 0 || index >= len) {
		throw exception("Out of range");
	}
	return _mang[index];
}

ostream& operator<<(ostream& os, const CString& str) {
	if (str._mang != nullptr) {
		os << str._mang;
	}
	return os;
}