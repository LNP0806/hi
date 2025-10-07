#include "01_lib.h"

SoPhuc::SoPhuc() {
	_thuc = _ao = 0;
	_sl++;
	_ssl++;
}

SoPhuc::SoPhuc(const int& thuc, const int& ao) {
	_thuc = thuc;
	_ao = ao;
	_sl++;
	_ssl++;
}

SoPhuc::SoPhuc(const SoPhuc& sp) {
	_thuc = sp._thuc;
	_ao = sp._ao;
	_sl++;
	_ssl++;
}

SoPhuc::~SoPhuc() {
	_sl--;
	_ssl--;
}

SoPhuc SoPhuc::add(const SoPhuc& sp) {
	SoPhuc res(*this);
	res._thuc += sp._thuc;
	res._ao += sp._ao;
	return res;
}

int SoPhuc::SoLuongSP() {
	return _sl;
}

int SoPhuc::SSoLuongSP() {
	return _ssl;
}