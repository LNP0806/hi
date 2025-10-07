#include "03_lib.h"

HocSinh::HocSinh() {
	delete[] _ten;
	_ten = nullptr;
	_mssv = MSSV++;
	_toan = _van = _anh = -1;
}

HocSinh::HocSinh(const char* ten, const double& toan, const double& van, const double& anh) {
	delete[] _ten;
	int len = strlen(ten);
	_ten = new char[len + 1];
	strcpy_s(_ten, len + 1, ten);

	_mssv = MSSV++;

	_toan = (toan >= 0) ? toan : 0;
	_van = (van >= 0) ? van : 0;
	_anh = (anh >= 0) ? anh : 0;

	if (_hsMax == nullptr || (*this).TinhDiemTB() > (*_hsMax).TinhDiemTB()) {
		_hsMax = (this);
	}
}

HocSinh::~HocSinh() {
	delete[] _ten;
}

void HocSinh::DatHoTen(const char* ten) {
	delete[] _ten;
	int len = strlen(ten);
	_ten = new char[len + 1];
	strcpy_s(_ten, len + 1, ten);
}

void HocSinh::GanDiem(const double& toan, const double& van, const double& anh) {
	_toan = (toan >= 0) ? toan : 0;
	_van = (van >= 0) ? van : 0;
	_anh = (anh >= 0) ? anh : 0;

	if (_hsMax == nullptr || (*this).TinhDiemTB() > (*_hsMax).TinhDiemTB()) {
		_hsMax = (this);
	}
}

double HocSinh::TinhDiemTB() const {
	return (_toan + _van + _anh) / 3;
}

const HocSinh& HocSinh::HSDiemTBCaoNhat() {
	return *_hsMax;
}

void HocSinh::In(ostream& os) const {
	os << "HS: " << _ten << ", MS: " << _mssv << ", DTB: " << TinhDiemTB();
}

