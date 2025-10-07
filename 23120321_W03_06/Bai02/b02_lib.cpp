#include "b02_lib.h"

SoPhuc::SoPhuc() {
	_thuc = _ao = 0;
}

SoPhuc::SoPhuc(const int& thuc) {
	cout << "using...";
	_thuc = thuc;
	_ao = 0;
}

SoPhuc::SoPhuc(const int& thuc, const int& ao) {
	_thuc = thuc;
	_ao = ao;
}

SoPhuc SoPhuc::operator+(const SoPhuc& sp) {
	SoPhuc res = *this;
	res._thuc += sp._thuc;
	res._ao += sp._ao;
	return res;
}

void SoPhuc::operator<<(ostream& os) {
	os << _thuc;
	if (_ao != 0) {
		os << (_ao > 0 ? " + " : " - ") << abs(_ao) << "i";
	}
}