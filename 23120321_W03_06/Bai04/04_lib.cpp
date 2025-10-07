#include "04_lib.h"

Ngay::Ngay() {
	_ng = _th = _n = 1;
}

Ngay::Ngay(const int& n) {
	_ng = (n >= 0) ? n : -n;
	_th = _n = 1;
	if (_ng == 0) {
		_ng = 1;
		return;
	}

	int idxN = LaNamNhuan(_n);
	while (_ng > arrNgayCuaThang[idxN][_th]) {
		_ng -= arrNgayCuaThang[idxN][_th];
		_th++;
		if (_th > 12) {
			_th -= 12;
			_n++;
			idxN = LaNamNhuan(_n);
		}
	}
}

Ngay::Ngay(const int& ng, const int& th, const int& n) {
	_ng = (ng >= 0) ? ng : -ng;
	_th = (th >= 0) ? th : -th;
	_n = (n >= 0) ? n : -n;
	if (_ng == 0) {
		_ng = 1;
	}
	if (_th == 0) {
		_th = 1;
	}

	while (_th > 12) {
		_th -= 12;
		_n++;
	}

	if (_n == 0) {
		_n = 1;
	}

	int idxN = LaNamNhuan(_n);
	while (_ng > arrNgayCuaThang[idxN][_th]) {
		_ng -= arrNgayCuaThang[idxN][_th];
		_th++;
		if (_th > 12) {
			_th -= 12;
			_n++;
			idxN = LaNamNhuan(_n);
		}
	}
}

Ngay::~Ngay() {}

bool Ngay::LaNamNhuan(const int& n) {
	return (n % 400 == 0) || (n % 4 == 0 && n % 100 != 0);
}

int Ngay::demNgay() const {
	int res = _ng;
	for (int i = 1; i < _th; i++) {
		res += arrNgayCuaThang[LaNamNhuan(_n)][i];
	}
	for (int i = 1; i < _n; i++) {
		res += 365 + LaNamNhuan(i);
	}
	return res;
}

Ngay Ngay::operator+(const Ngay& a) {
	int ng = _ng + a._ng;
	int th = _th + a._th;
	int n = _n + a._n;
	Ngay res(ng, th, n);
	return res;
}

Ngay Ngay::operator+(const int& a) {
	Ngay n(a);
	Ngay res(_ng + n._ng, _th + n._th, _n + n._n);
	return res;
}

Ngay operator+(const int& n, const Ngay& a) {
	Ngay ng(n);
	Ngay res(ng._ng + a._ng, ng._th + a._th, ng._n + a._n);
	return res;
}

Ngay Ngay::operator-(const Ngay& a) {
	Ngay res(_ng - a._ng, _th - a._th, _n - a._n);
	return res;
}

Ngay operator-(const int& n, const Ngay& a) {
	Ngay ng(n);
	Ngay res(ng._ng - a._ng, ng._th - a._th, ng._n - a._n);
	return res;
}

bool Ngay::operator>(const Ngay& a) {
	return demNgay() > a.demNgay();
}

ostream& operator<<(ostream& os, const Ngay& a) {
	os << a._ng << "/" << a._th << "/" << a._n;
	return os;
}