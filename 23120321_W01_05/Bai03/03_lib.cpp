#include "03_lib.h"

void ThoiGian::ChuanHoa() {
	if (_gio < 0) _gio = 0;
	if (_phut < 0) _phut = 0;
	if (_giay < 0) _giay = 0;

	int phutDu = _giay / 60;
	_giay = _giay % 60;
	_phut += phutDu;
	int gioDu = _phut / 60;
	_phut = _phut % 60;
	_gio += gioDu;
}

ThoiGian::ThoiGian() {
	_gio = 0;
	_phut = 0;
	_giay = 0;
}

ThoiGian::ThoiGian(int giay) {
	_gio = 0; 
	_phut = 0;
	_giay = giay;
	ChuanHoa();
}

ThoiGian::ThoiGian(int phut, int giay) {
	_gio = 0;
	_phut = phut;
	_giay = giay;
	ChuanHoa();
}

ThoiGian::ThoiGian(int gio, int phut, int giay) {
	_gio = gio;
	_phut = phut;
	_giay = giay;
	ChuanHoa();
}

ThoiGian::~ThoiGian() {}

void ThoiGian::Xuat() {
	cout << setw(2) << setfill('0') << _gio << ":";
	cout << setw(2) << setfill('0') << _phut << ":";
	cout << setw(2) << setfill('0') << _giay << endl;
}

