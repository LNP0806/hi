#include "b04_lib.h"

ChiTietMay::ChiTietMay(const char* ten_may)
{
	_TenMay = new char[strlen(ten_may) + 1];
	strcpy_s(_TenMay, strlen(ten_may) + 1, ten_may);
}

ChiTietMay::~ChiTietMay()
{
	delete[] _TenMay;
}

int ChiTietMay::GiaThanh() const
{
	return 0;
}

int ChiTietMay::TrongLuong() const
{
	return 0;
}

void ChiTietMay::XuatTen(ostream& os) const
{
	os << _TenMay;
}

void ChiTietMay::Xuat(ostream& os) const
{
	os << "Ten Chi Tiet: " << _TenMay;
}

ChiTietDon::ChiTietDon(const char* ten_may, const int& trong_luong, const int& gia_thanh) : ChiTietMay(ten_may)
{
	_GiaThanh = gia_thanh;
	_TrongLuong = trong_luong;
}

ChiTietDon::~ChiTietDon() {}

int ChiTietDon::GiaThanh() const
{
	return _GiaThanh;
}

int ChiTietDon::TrongLuong() const
{
	return _TrongLuong;
}

void ChiTietDon::Xuat(ostream& os) const
{
	ChiTietMay::Xuat(os);
	os << ", Trong luong: " << _TrongLuong << ", Gia thanh: " << _GiaThanh;
}

void ChiTietDon::XuatTen(ostream& os) const
{
	ChiTietMay::XuatTen(os);
}

ostream& operator<<(ostream& os, const ChiTietDon& ct)
{
	ct.Xuat(os);
	return os;
}

ChiTietPhuc::ChiTietPhuc(const char* ten_may) : ChiTietMay(ten_may)
{
	_SoLuongCT = 0;
}

ChiTietPhuc::~ChiTietPhuc()
{
	for (int i = 0; i < _SoLuongCT; i++)
		delete _ChiTiet[i];
}

int ChiTietPhuc::GiaThanh() const
{
	int gia_thanh = 0;
	for (int i = 0; i < _SoLuongCT; i++)
		gia_thanh += _ChiTiet[i]->GiaThanh();
	return gia_thanh;
}

int ChiTietPhuc::TrongLuong() const
{
	int trong_luong = 0;
	for (int i = 0; i < _SoLuongCT; i++)
		trong_luong += _ChiTiet[i]->TrongLuong();
	return trong_luong;
}

void ChiTietPhuc::ThemChiTiet(ChiTietMay* ct)
{
	_ChiTiet[_SoLuongCT++] = ct;
}

void ChiTietPhuc::Xuat(ostream& os) const
{
	ChiTietMay::Xuat(os);
	os << endl;
	for (int i = 0; i < _SoLuongCT; i++)
	{
		os << "\t";
		_ChiTiet[i]->Xuat(os);
		if (i < _SoLuongCT - 1)
			os << endl;
	}
}

void ChiTietPhuc::XuatTen(ostream& os) const
{
	ChiTietMay::XuatTen(os);
	os << " -> (";
	for(int i = 0; i < _SoLuongCT; i++)
	{
		if(i != 0)
			os << " + ";
		_ChiTiet[i]->XuatTen(os);
	}
	os << ")";
}

ostream& operator<<(ostream& os, const ChiTietPhuc& ct)
{
	ct.Xuat(os);
	return os;
}

CoMay::CoMay()
{
	_SoLuongCT = 0;
}

CoMay::~CoMay()
{
	for (int i = 0; i < _SoLuongCT; i++)
		delete _dsCT[i];
}

void CoMay::ThemChiTietMay(ChiTietMay* ct)
{
	_dsCT[_SoLuongCT++] = ct;
}

int CoMay::GiaThanh() const
{
	int gia_thanh = 0;
	for (int i = 0; i < _SoLuongCT; i++)
		gia_thanh += _dsCT[i]->GiaThanh();
	return gia_thanh;
}

int CoMay::TrongLuong() const
{
	int trong_luong = 0;
	for (int i = 0; i < _SoLuongCT; i++)
		trong_luong += _dsCT[i]->TrongLuong();
	return trong_luong;
}

void CoMay::Xuat(ostream& os) const
{
	for (int i = 0; i < _SoLuongCT; i++)
	{
		_dsCT[i]->XuatTen(os);
		if (i < _SoLuongCT - 1)
			os << endl;
	}
}

ostream& operator<<(ostream& os, const CoMay& cm)
{
	cm.Xuat(os);
	return os;
}