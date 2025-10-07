#include "b01_lib.h"

NhanVien::NhanVien()
{
	_HoTen = new char[1];
	_HoTen[0] = '\0';
	_DiaChi = new char[1];
	_DiaChi[0] = '\0';
}

NhanVien::NhanVien(const char* hoTen, const char* diaChi)
{
	int len = strlen(hoTen);
	_HoTen = new char[len + 1];
	strcpy_s(_HoTen, len + 1, hoTen);
	len = strlen(diaChi);
	_DiaChi = new char[len + 1];
	strcpy_s(_DiaChi, len + 1, diaChi);
}

NhanVien::NhanVien(const NhanVien& nv)
{
	int len = strlen(nv._HoTen);
	_HoTen = new char[len + 1];
	strcpy_s(_HoTen, len + 1, nv._HoTen);
	len = strlen(nv._DiaChi);
	_DiaChi = new char[len + 1];
	strcpy_s(_DiaChi, len + 1, nv._DiaChi);
}

NhanVien::~NhanVien()
{
	delete[] _HoTen;
	delete[] _DiaChi;
}

void NhanVien::Xuat(ostream& os) const
{
	os << "Ho ten: " << _HoTen << endl;
	os << "Dia chi: " << _DiaChi << endl;
}

void NhanVien::Nhap(const char* s)
{
	char sTemp[100];
	strcpy_s(sTemp, s);
	const char* delimiters = "()[]<>";
	char* tmp;
	char* sCur = strtok_s(sTemp, delimiters, &tmp);
	_HoTen = new char[strlen(sCur) + 1];
	strcpy_s(_HoTen, strlen(sCur) + 1, sCur);
	_HoTen[strlen(sCur)] = '\0';
	int len = strlen(_HoTen);
	while (_HoTen[0] == ' ') {
		for (int i = 0; i < len; i++) {
			_HoTen[i] = _HoTen[i + 1];
		}
		len--;
	}
	if (sCur)
	{
		sCur = strtok_s(nullptr, delimiters, &tmp);
		_DiaChi = new char[strlen(sCur) + 1];
		strcpy_s(_DiaChi, strlen(sCur) + 1, sCur);
		_DiaChi[strlen(sCur)] = '\0';
	}
	sCur = strtok_s(nullptr, delimiters, &tmp);
}

ostream& operator<<(ostream& os, const NhanVien& nv)
{
	nv.Xuat(os);
	return os;
}

istream& operator>>(istream& is, NhanVien& nv)
{
	char line[100];
	is.getline(line, 100);
	nv.Nhap(line);
	return is;
}

NhanVienThuKy::NhanVienThuKy()
{
	_ChungChiNN = new char[1];
	_ChungChiNN[0] = '\0';
	_SoBaoCao = 0;
}

NhanVienThuKy::NhanVienThuKy(const char* hoTen, const char* diaChi, const char* chungChiNN, int SoBaoCao) : NhanVien(hoTen, diaChi)
{
	int len = strlen(chungChiNN);
	_ChungChiNN = new char[len + 1];
	strcpy_s(_ChungChiNN, len + 1, chungChiNN);
	_SoBaoCao = SoBaoCao;
}

NhanVienThuKy::NhanVienThuKy(const NhanVienThuKy& nv) : NhanVien(nv)
{
	int len = strlen(nv._ChungChiNN);
	_ChungChiNN = new char[len + 1];
	strcpy_s(_ChungChiNN, len + 1, nv._ChungChiNN);
	_SoBaoCao = nv._SoBaoCao;
}

bool NhanVienThuKy::laNVXS()
{
	return _SoBaoCao >= 12;
}

void NhanVienThuKy::Xuat(ostream& os) const
{
	NhanVien::Xuat(os);
	os << "Chung chi ngoai ngu: " << _ChungChiNN << endl;
	os << "So bao cao: " << _SoBaoCao << endl;
}

ostream& operator<<(ostream& os, const NhanVienThuKy& nv)
{
	nv.Xuat(os);
	return os;
}

void NhanVienThuKy::Nhap(const char* s)
{
	NhanVien::Nhap(s);
	char sTemp[100];
	strcpy_s(sTemp, s);
	const char* delimiters = "()[]<>";
	char* tmp;
	char* sCur = strtok_s(sTemp, delimiters, &tmp);
	sCur = strtok_s(nullptr, delimiters, &tmp);
	sCur = strtok_s(nullptr, delimiters, &tmp);
	sCur = strtok_s(nullptr, delimiters, &tmp);
	_ChungChiNN = new char[strlen(sCur) + 1];
	strcpy_s(_ChungChiNN, strlen(sCur) + 1, sCur);
	_ChungChiNN[strlen(sCur)] = '\0';
	sCur = strtok_s(nullptr, delimiters, &tmp);
	if (sCur)
	{
		sCur = strtok_s(nullptr, delimiters, &tmp);
		_SoBaoCao = atoi(sCur);
	}
}

istream& operator>>(istream& is, NhanVienThuKy& nv)
{
	char line[100];
	is.getline(line, 100);
	nv.Nhap(line);

	return is;
}

NhanVienKyThuat::NhanVienKyThuat()
{
	_ChungChiNg = new char[1];
	_ChungChiNg[0] = '\0';
	_SoSangKien = 0;
}

NhanVienKyThuat::NhanVienKyThuat(const char* hoTen, const char* diaChi, const char* chungChiNg, int soSangKien) : NhanVien(hoTen, diaChi)
{
	int len = strlen(chungChiNg);
	_ChungChiNg = new char[len + 1];
	strcpy_s(_ChungChiNg, len + 1, chungChiNg);
	_SoSangKien = soSangKien;
}

NhanVienKyThuat::NhanVienKyThuat(const NhanVienKyThuat& nv) : NhanVien(nv)
{
	int len = strlen(nv._ChungChiNg);
	_ChungChiNg = new char[len + 1];
	strcpy_s(_ChungChiNg, len + 1, nv._ChungChiNg);
	_SoSangKien = nv._SoSangKien;
}

bool NhanVienKyThuat::laNVXS()
{
	return _SoSangKien >= 6;
}

void NhanVienKyThuat::Xuat(ostream& os) const
{
	NhanVien::Xuat(os);
	os << "Chung chi nganh: " << _ChungChiNg << endl;
	os << "So sang kien: " << _SoSangKien << endl;
}

ostream& operator<<(ostream& os, const NhanVienKyThuat& nv)
{
	nv.Xuat(os);
	return os;
}

void NhanVienKyThuat::Nhap(const char* s)
{
	NhanVien::Nhap(s);
	char sTemp[100];
	strcpy_s(sTemp, s);
	const char* delimiters = "()[]<>";
	char* tmp;
	char* sCur = strtok_s(sTemp, delimiters, &tmp);
	sCur = strtok_s(nullptr, delimiters, &tmp);
	sCur = strtok_s(nullptr, delimiters, &tmp);
	sCur = strtok_s(nullptr, delimiters, &tmp);
	_ChungChiNg = new char[strlen(sCur) + 1];
	strcpy_s(_ChungChiNg, strlen(sCur) + 1, sCur);
	_ChungChiNg[strlen(sCur)] = '\0';
	sCur = strtok_s(nullptr, delimiters, &tmp);
	if (sCur)
	{
		sCur = strtok_s(nullptr, delimiters, &tmp);
		_SoSangKien = atoi(sCur);
	}
}

istream& operator>>(istream& is, NhanVienKyThuat& nv)
{
	char line[100];
	is.getline(line, 100);
	nv.Nhap(line);

	return is;
}

CongTy::CongTy()
{
	_n = 0;
}

CongTy::CongTy(const CongTy& ct)
{
	_n = ct._n;
	for (int i = 0; i < _n; i++)
	{
		_dsNV[i] = ct._dsNV[i];
	}
}

CongTy::~CongTy()
{
	_n = 0;
}

void CongTy::ThemNV(NhanVien* nv)
{
	_dsNV[_n++] = nv;
}

void CongTy::XuatDSNV(ostream& os) const
{
	for (int i = 0; i < _n; i++)
	{
		os << *_dsNV[i];
	}
}

void CongTy::XuatDSNVXS(ostream& os)
{
	for (int i = 0; i < _n; i++)
	{
		if (NhanVienKyThuat* nv = dynamic_cast<NhanVienKyThuat*>(_dsNV[i]))
		{
			if (nv->laNVXS())
				os << *nv;
		}
		else if (NhanVienThuKy* nv = dynamic_cast<NhanVienThuKy*>(_dsNV[i]))
		{
			if (nv->laNVXS())
				os << *nv;
		}
	}
}

void CongTy::NhapDSNV(istream& is)
{
	char loaiNV[10];
	while (is.getline(loaiNV, 10, ':')) {
		if (strcmp(loaiNV, "nvtk") == 0) {
			NhanVienThuKy* nv = new NhanVienThuKy();
			is>> *nv;
			ThemNV(nv);
		}
		else if (strcmp(loaiNV, "nvkt") == 0) {
			NhanVienKyThuat* nv = new NhanVienKyThuat();
			is >> *nv;
			ThemNV(nv);
		}
	}
}

ostream& operator<<(ostream& os, const CongTy& ct)
{
	ct.XuatDSNV(os);
	return os;
}

istream& operator>>(istream& is, CongTy& ct)
{
	ct.NhapDSNV(is);
	return is;
}