#include "06_lib.h"

ThoiGian::ThoiGian() {
	_gio = _phut = _giay = 0;
}

ThoiGian::ThoiGian(const int& giay) {
	_giay = abs(giay);
	_phut = _gio = 0;
	_phut += (_giay / 60);
	_giay %= 60;
	_gio += (_phut / 60);
	_phut %= 60;
}

ThoiGian::ThoiGian(const int& phut, const int& giay) {
	_giay = abs(giay);
	_phut = abs(phut);
	_gio = 0;
	_phut += (_giay / 60);
	_giay %= 60;
	_gio += (_phut / 60);
	_phut %= 60;
}

ThoiGian::ThoiGian(const int& gio, const int& phut, const int& giay) {
	_giay = abs(giay);
	_phut = abs(phut);
	_gio = abs(gio);
	_phut += (_giay / 60);
	_giay %= 60;
	_gio += (_phut / 60);
	_phut %= 60;
}

int ThoiGian::demGiay() const {
	return _gio * 3600 + _phut * 60 + _giay;
}

ThoiGian ThoiGian::operator+(const ThoiGian& tg) {
	ThoiGian tmp(_gio + tg._gio, _phut + tg._phut, _giay + tg._giay);
	return tmp;
}

ThoiGian ThoiGian::operator+(const int& num) {
	ThoiGian tmp(_gio, _phut, _giay + num);
	return tmp;
}

ThoiGian operator+(const int& num, const ThoiGian& tg) {
	ThoiGian tmp(tg._gio, tg._phut, tg._giay + num);
	return tmp;
}

ThoiGian ThoiGian::operator-(const ThoiGian& tg) {
	int giay = demGiay() - tg.demGiay();
	giay = (giay > 0) ? giay : 0;
	ThoiGian tmp(giay);
	return tmp;
}

ThoiGian operator-(const int& num, const ThoiGian& tg) {
	ThoiGian tmp(num);
	return tmp - tg;
}

ThoiGian ThoiGian::operator=(const ThoiGian& tg) {
	if (this == &tg) {
		return *this;
	}
	_gio = tg._gio;
	_phut = tg._phut;
	_giay = tg._giay;
	return *this;
}

bool ThoiGian::operator<=(const ThoiGian& tg) {
	if (_gio < tg._gio) {
		return true;
	}
	else if (_gio == tg._gio) {
		if (_phut < tg._phut) {
			return true;
		}
		else if (_phut == tg._phut) {
			if (_giay <= tg._giay) {
				return true;
			}
		}
	}
	return false;
}

bool operator<=(const int& num, const ThoiGian& tg) {
	if (num < tg._gio) {
		return true;
	}
	else if (num == tg._gio) {
		if (tg._phut == 0 && tg._giay == 0) {
			return true;
		}
	}
	return false;
}

ostream& operator<<(ostream& os, const ThoiGian& tg) {
	os << setw(2) << setfill('0') << tg._gio << ":"
		<< setw(2) << setfill('0') << tg._phut << ":"
		<< setw(2) << setfill('0') << tg._giay;
	return os;
}