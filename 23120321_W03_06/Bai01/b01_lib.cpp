#include "b01_lib.h"

SoPhuc::SoPhuc() {
	_thuc = _ao = 0;
}

SoPhuc::SoPhuc(const int& thuc, const int& ao) {
	_thuc = thuc;
	_ao = ao;
}

SoPhuc SoPhuc::operator+(const int& x) {
	SoPhuc res;
	res._thuc = _thuc + x;
	res._ao = _ao;
	return res;
}

void SoPhuc::operator<<(ostream& os) {
	os << _thuc;
	if (_ao != 0) {
		os << (_ao > 0 ? " + " : " - ") << abs(_ao) << "i";
	}
}