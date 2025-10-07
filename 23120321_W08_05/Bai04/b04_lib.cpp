#include "b04_lib.h"

HinhChuNhat::HinhChuNhat(double chieudai, double chieurong)
{
	_chieudai = chieudai;
	_chieurong = chieurong;
}

double HinhChuNhat::tinhDienTich() const
{
	return _chieudai * _chieurong;
}

double HinhChuNhat::tinhChuVi() const
{
	return 2 * (_chieudai + _chieurong);
}

HinhChuNhat::~HinhChuNhat() {}

HinhTron::HinhTron(double bankinh)
{
	_bankinh = bankinh;
}

double HinhTron::tinhDienTich() const
{
	return pi * _bankinh * _bankinh;
}

double HinhTron::tinhChuVi() const
{
	return 2 * pi * _bankinh;
}

HinhTron::~HinhTron() {}

HinhVuong::HinhVuong(double canh)
{
	_canh = canh;
}

double HinhVuong::tinhDienTich() const
{
	return _canh * _canh;
}

double HinhVuong::tinhChuVi() const
{
	return 4 * _canh;
}

HinhVuong::~HinhVuong() {}

HinhThangVuong::HinhThangVuong(double daylon, double daybe, double chieucao)
{
	_daylon = daylon;
	_daybe = daybe;
	_chieucao = chieucao;
}

double HinhThangVuong::tinhDienTich() const
{
	return (_daylon + _daybe) * _chieucao / 2;
}

double HinhThangVuong::tinhChuVi() const
{
	return _daylon + _daybe + _chieucao + sqrt(_chieucao * _chieucao + pow((_daylon - _daybe), 2));
}

HinhThangVuong::~HinhThangVuong() {}

HinhTamGiac::HinhTamGiac(double canh1, double canh2, double canh3)
{
	_canh1 = canh1;
	_canh2 = canh2;
	_canh3 = canh3;
}

double HinhTamGiac::tinhDienTich() const
{
	double p = (tinhChuVi()) / 2;
	return sqrt(p * (p - _canh1) * (p - _canh2) * (p - _canh3));
}

double HinhTamGiac::tinhChuVi() const
{
	return _canh1 + _canh2 + _canh3;
}

HinhTamGiac::~HinhTamGiac() {}

void HinhChuNhat::Nhap(const char* s)
{
	char sTemp[100];
	strcpy_s(sTemp, s);
	const char* delimiters = ",";
	char* tmp;
	char* sCur = strtok_s(sTemp, delimiters, &tmp);
	_chieudai = atof(sCur);
	sCur = strtok_s(NULL, delimiters, &tmp);
	_chieurong = atof(sCur);
}

void HinhChuNhat::Xuat(ostream& os) const
{
	os << "Hinh chu nhat: " << _chieudai << ", " << _chieurong;
}

istream& operator>>(istream& is, HinhChuNhat& hcn)
{
	char line[100];
	is.getline(line, 100);
	hcn.Nhap(line);
	return is;
}

ostream& operator<<(ostream& os, const HinhChuNhat& hcn)
{
	hcn.Xuat(os);
	return os;
}

void HinhTron::Nhap(const char* s)
{
	char sTemp[100];
	strcpy_s(sTemp, s);
	const char* delimiters = ",";
	char* tmp;
	char* sCur = strtok_s(sTemp, delimiters, &tmp);
	_bankinh = atof(sCur);
}

void HinhTron::Xuat(ostream& os) const
{
	os << "Hinh tron: " << _bankinh;
}

istream& operator>>(istream& is, HinhTron& htr)
{
	char line[100];
	is.getline(line, 100);
	htr.Nhap(line);
	return is;
}

ostream& operator<<(ostream& os, const HinhTron& htr)
{
	htr.Xuat(os);
	return os;
}

void HinhVuong::Nhap(const char* s)
{
	char sTemp[100];
	strcpy_s(sTemp, s);
	const char* delimiters = ",";
	char* tmp;
	char* sCur = strtok_s(sTemp, delimiters, &tmp);
	_canh = atof(sCur);
}

void HinhVuong::Xuat(ostream& os) const
{
	os << "Hinh vuong: " << _canh;
}

istream& operator>>(istream& is, HinhVuong& hv)
{
	char line[100];
	is.getline(line, 100);
	hv.Nhap(line);
	return is;
}

ostream& operator<<(ostream& os, const HinhVuong& hv)
{
	hv.Xuat(os);
	return os;
}

void HinhThangVuong::Nhap(const char* s)
{
	char sTemp[100];
	strcpy_s(sTemp, s);
	const char* delimiters = ",";
	char* tmp;
	char* sCur = strtok_s(sTemp, delimiters, &tmp);
	_daylon = atof(sCur);
	sCur = strtok_s(NULL, delimiters, &tmp);
	_daybe = atof(sCur);
	sCur = strtok_s(NULL, delimiters, &tmp);
	_chieucao = atof(sCur);
}

void HinhThangVuong::Xuat(ostream& os) const
{
	os << "Hinh thang vuong: " << _daylon << ", " << _daybe << ", " << _chieucao;
}

istream& operator>>(istream& is, HinhThangVuong& htv)
{
	char line[100];
	is.getline(line, 100);
	htv.Nhap(line);
	return is;
}

ostream& operator<<(ostream& os, const HinhThangVuong& htv)
{
	htv.Xuat(os);
	return os;
}

void HinhTamGiac::Nhap(const char* s)
{
	char sTemp[100];
	strcpy_s(sTemp, s);
	const char* delimiters = ",";
	char* tmp;
	char* sCur = strtok_s(sTemp, delimiters, &tmp);
	_canh1 = atof(sCur);
	sCur = strtok_s(NULL, delimiters, &tmp);
	_canh2 = atof(sCur);
	sCur = strtok_s(NULL, delimiters, &tmp);
	_canh3 = atof(sCur);
}

void HinhTamGiac::Xuat(ostream& os) const
{
	os << "Hinh tam giac: " << _canh1 << ", " << _canh2 << ", " << _canh3;
}

istream& operator>>(istream& is, HinhTamGiac& htg)
{
	char line[100];
	is.getline(line, 100);
	htg.Nhap(line);
	return is;
}

ostream& operator<<(ostream& os, const HinhTamGiac& htg)
{
	htg.Xuat(os);
	return os;
}


HinhHocPhang::~HinhHocPhang() {}

void HinhHocPhang::Nhap(const char* s) {}

void HinhHocPhang::Xuat(ostream& os) const {}

double HinhHocPhang::tinhDienTich() const
{
	return 0;
}

double HinhHocPhang::tinhChuVi() const
{
	return 0;
}

ostream& operator<<(ostream& os, const HinhHocPhang& hhp)
{
	hhp.Xuat(os);
	return os;
}

istream& operator>>(istream& is, HinhHocPhang& hhp)
{
	char line[100];
	is.getline(line, 100);
	hhp.Nhap(line);
	return is;
}

QuanLyHinhHocPhang::QuanLyHinhHocPhang()
{
	_soHHP = 0;
}

double QuanLyHinhHocPhang::tinhTongDienTich() const
{
	double sum = 0;
	for (int i = 0; i < _soHHP; i++)
	{
		sum += _dsHHP[i]->tinhDienTich();
	}
	return sum;
}

double QuanLyHinhHocPhang::tinhTongChuVi() const
{
	double sum = 0;
	for (int i = 0; i < _soHHP; i++)
	{
		sum += _dsHHP[i]->tinhChuVi();
	}
	return sum;
}

void QuanLyHinhHocPhang::themHinh(HinhHocPhang* hhp)
{
	if (_soHHP < 100)
	{
		_dsHHP[_soHHP] = hhp;
		_soHHP++;
	}
	else
	{
		cout << "Khong the them hinh, danh sach da day!" << endl;
	}
}

void QuanLyHinhHocPhang::xuatDSHHP(ostream& os) const
{
	for (int i = 0; i < _soHHP; i++)
	{
		os << *_dsHHP[i] << endl;
	}
}

void QuanLyHinhHocPhang::NhapDSHHP(istream& is) {
	char loai[10];
	while (is.getline(loai, 10, ':')) {
		HinhHocPhang* hhp = nullptr;
		if (strcmp(loai, "hcn") == 0) {
			hhp = new HinhChuNhat(0, 0);
		}
		else if (strcmp(loai, "htr") == 0) {
			hhp = new HinhTron(0);
		}
		else if (strcmp(loai, "hv") == 0) {
			hhp = new HinhVuong(0);
		}
		else if (strcmp(loai, "htg") == 0) {
			hhp = new HinhTamGiac(0, 0, 0);
		}
		else if (strcmp(loai, "hthv") == 0) {
			hhp = new HinhThangVuong(0, 0, 0);
		}

		if (hhp != nullptr) {
			is >> *hhp;
			themHinh(hhp);
		}
	}
}

ostream& operator<<(ostream& os, const QuanLyHinhHocPhang& qlhhp)
{
	qlhhp.xuatDSHHP(os);
	return os;
}

istream& operator>>(istream& is, QuanLyHinhHocPhang& qlhhp)
{
	qlhhp.NhapDSHHP(is);
	return is;
}

void QuanLyHinhHocPhang::demSoHinhMoiLoai() const
{
	int count[5] = { 0, };
	for (int i = 0; i < _soHHP; i++)
	{
		if (dynamic_cast<HinhChuNhat*>(_dsHHP[i]))
			count[0]++;
		else if (dynamic_cast<HinhTron*>(_dsHHP[i]))
			count[1]++;
		else if (dynamic_cast<HinhVuong*>(_dsHHP[i]))
			count[2]++;
		else if (dynamic_cast<HinhTamGiac*>(_dsHHP[i]))
			count[3]++;
		else if (dynamic_cast<HinhThangVuong*>(_dsHHP[i]))
			count[4]++;
	}


	for (int i = 0; i < 5; i++) {
		switch (i) {
		case 0:
			cout << "Hinh chu nhat: " << count[i] << endl;
			break;
		case 1:
			cout << "Hinh tron: " << count[i] << endl;
			break;
		case 2:
			cout << "Hinh vuong: " << count[i] << endl;
			break;
		case 3:
			cout << "Hinh tam giac: " << count[i] << endl;
			break;
		case 4:
			cout << "Hinh thang vuong: " << count[i] << endl;
			break;
		default:
			break;
		}
	}
}