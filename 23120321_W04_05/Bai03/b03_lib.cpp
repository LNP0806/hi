#include "b03_lib.h"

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

CString::CString(const CString& cs) : CString(cs._mang) {}

CString& CString::operator++() {
	if (_mang != nullptr) {
		int len = strlen(_mang);
		_mang[len - 1]++;
	}
	return *this;
}

CString CString::operator++(int) {
	CString temp = *this;
	if (_mang != nullptr) {
		int len = strlen(_mang);
		_mang[len - 1]++;
	}
	return temp;
}

char& CString::operator[](const int& index) {
	int len = strlen(_mang);
	if (index < 0 || index >= len) {
		throw exception("Out of range");
	}
	return _mang[index];
}

CString& CString::operator=(const CString& cs) {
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