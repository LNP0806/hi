#include "b03_lib.h"

SoPhuc::SoPhuc() {
	_thuc = _ao = 0;
}

SoPhuc::SoPhuc(const int& thuc) : SoPhuc() {
	_thuc = thuc;
}

SoPhuc::SoPhuc(const int& thuc, const int& ao) {
	_thuc = thuc;
	_ao = ao;
}

SoPhuc operator+(const int& x, const SoPhuc& sp) {
	SoPhuc res;
	res._thuc = sp._thuc + x;
	res._ao = sp._ao;
	return res;
}

ostream& operator<<(ostream& os, const SoPhuc& sp) {
	os << sp._thuc;
	if (sp._ao != 0) {
		os << (sp._ao > 0 ? " + " : " - ") << abs(sp._ao) << "i";
	}
	return os;
}