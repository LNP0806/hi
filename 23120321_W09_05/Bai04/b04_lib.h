#ifndef _LIB04_
#define _LIB04_
#include <iostream>
#include <cstring>

using namespace std;

class ChiTietMay
{
private:
	char* _TenMay;
public:
	ChiTietMay(const char* ten_may);
	virtual ~ChiTietMay();

	virtual int GiaThanh() const = 0;
	virtual int TrongLuong() const = 0;

	virtual void XuatTen(ostream& os) const;
	virtual void Xuat(ostream& os) const;
};

class ChiTietDon : public ChiTietMay
{
private:
	int _GiaThanh;
	int _TrongLuong;
public:
	ChiTietDon(const char* ten_may, const int& trong_luong, const int& gia_thanh);
	~ChiTietDon();
	int GiaThanh() const override;
	int TrongLuong() const override;

	void Xuat(ostream& os) const override;
	void XuatTen(ostream& os) const override;
	friend ostream& operator<<(ostream& os, const ChiTietDon& ct);
};

class ChiTietPhuc : public ChiTietMay
{
private:
	ChiTietMay* _ChiTiet[100];
	int _SoLuongCT;
public:
	ChiTietPhuc(const char* ten_may);
	~ChiTietPhuc();
	int GiaThanh() const override;
	int TrongLuong() const override;

	void ThemChiTiet(ChiTietMay* ct);

	void Xuat(ostream& os) const override;
	void XuatTen(ostream& os) const override;
	friend ostream& operator<<(ostream& os, const ChiTietPhuc& ct);
};

class CoMay
{
private:
	ChiTietMay* _dsCT[100];
	int _SoLuongCT;
public:
	CoMay();
	~CoMay();
	void ThemChiTietMay(ChiTietMay* ct);
	int GiaThanh() const;
	int TrongLuong() const;

	void Xuat(ostream& os) const;
	friend ostream& operator<<(ostream& os, const CoMay& cm);
};

#endif // !_LIB04_
