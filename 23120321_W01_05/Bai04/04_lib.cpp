#include "04_lib.h"

NgayThang::NgayThang(const int& ng, const int& th, const int& n) {
	_ng = ng;
	_th = th;
	_n = n;
}

NgayThang::~NgayThang(){}

SinhVien::SinhVien() {
	_mssv = new char[8];
	strcpy_s(_mssv, 8, "xxxxxxx");

	_hoten = new char[5];
	strcpy_s(_hoten, 5, "xxxx");

	_ngsinh = new char[11];
	strcpy_s(_ngsinh, 11, "xx/xx/xxxx");

	_dlt = 10.0;
	_dth = 10.0;
}

SinhVien::SinhVien(const char* mssv) {
	int len = strlen(mssv);
	_mssv = new char[len + 1];
	strcpy_s(_mssv, len + 1, mssv);

	_hoten = new char[5];
	strcpy_s(_hoten, 5, "xxxx");

	_ngsinh = new char[11];
	strcpy_s(_ngsinh, 11, "xx/xx/xxxx");

	_dlt = 10.0;
	_dth = 10.0;
}

SinhVien::SinhVien(const char* mssv, const char* hoten, const double& dlt, const double& dth) {
	int len_mssv = strlen(mssv);
	int len_hoten = strlen(hoten);

	_mssv = new char[len_mssv + 1];
	strcpy_s(_mssv, len_mssv + 1, mssv);

	_hoten = new char[len_hoten + 1];
	strcpy_s(_hoten, len_hoten + 1, hoten);

	_ngsinh = new char[11];
	strcpy_s(_ngsinh, 11, "xx/xx/xxxx");

	_dlt = dlt;
	_dth = dth;
}

const char* DoiNgaySangChuoi(int ng, int th, int n) {
	static char ngthang[11];
	sprintf_s(ngthang, 11, "%02d/%02d/%04d", ng, th, n);
	return ngthang;
}

SinhVien::SinhVien(const char* mssv, const char* hoten, const double& dlt, const double& dth, const int& ng, const int& th, const int& n) {
	int len_mssv = strlen(mssv);
	int len_hoten = strlen(hoten);

	_mssv = new char[len_mssv + 1];
	strcpy_s(_mssv, len_mssv + 1, mssv);

	_hoten = new char[len_hoten + 1];
	strcpy_s(_hoten, len_hoten + 1, hoten);

	_dlt = dlt;
	_dth = dth;

	_ngsinh = new char[11];
	strcpy_s(_ngsinh, 11, DoiNgaySangChuoi(ng, th, n));
}

SinhVien::SinhVien(const char* mssv, const char* hoten, const double& dlt, const double& dth, const NgayThang& ngth) {
	int len_mssv = strlen(mssv);
	int len_hoten = strlen(hoten);

	_mssv = new char[len_mssv + 1];
	strcpy_s(_mssv, len_mssv + 1, mssv);

	_hoten = new char[len_hoten + 1];
	strcpy_s(_hoten, len_hoten + 1, hoten);

	_dlt = dlt;
	_dth = dth;

	_ngsinh = new char[11];
	strcpy_s(_ngsinh, 11, DoiNgaySangChuoi(ngth._ng, ngth._th, ngth._n));
}

SinhVien::SinhVien(const SinhVien& sv) {
	int len_mssv = strlen(sv._mssv);
	int len_hoten = strlen(sv._hoten);

	_mssv = new char[len_mssv + 1];
	strcpy_s(_mssv, len_mssv + 1, sv._mssv);

	_hoten = new char[len_hoten + 1];
	strcpy_s(_hoten, len_hoten + 1, sv._hoten);

	_dlt = sv._dlt;
	_dth = sv._dth;

	_ngsinh = new char[11];
	strcpy_s(_ngsinh, 11, sv._ngsinh);
}

SinhVien::~SinhVien() {
	delete[] _mssv;
	delete[] _hoten;
	delete[] _ngsinh;
}

void SinhVien::Xuat() {
	cout << "MSSV: " << _mssv << ", ";
	cout << "HoTen: " << _hoten << ", ";
	cout << "NgaySinh: " << _ngsinh << ", ";
	cout << "DLT: " << _dlt << ", ";
	cout << "DTH: " << _dth << endl;
}