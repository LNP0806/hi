#include <iostream>
#include <cstring>
#include <fstream>
#define MAX 100

using namespace std;

class NhanVien
{
protected:
	char* _HoTen;
	char* _DiaChi;
public:
	NhanVien();
	NhanVien(const char*, const char*);
	NhanVien(const NhanVien&);
	virtual ~NhanVien();

	virtual void Xuat(ostream&) const;
	virtual void Nhap(const char*);

	friend ostream& operator<<(ostream&, const NhanVien&);
	friend istream& operator>>(istream&, NhanVien&);
};

class NhanVienThuKy : public NhanVien
{
private:
	char* _ChungChiNN;
	int _SoBaoCao;
public:
	NhanVienThuKy();
	NhanVienThuKy(const char*, const char*, const char*, int);
	NhanVienThuKy(const NhanVienThuKy&);

	bool laNVXS();

	void Xuat(ostream&) const;
	void Nhap(const char*);

	friend ostream& operator<<(ostream&, const NhanVienThuKy&);
	friend istream& operator>>(istream&, NhanVienThuKy&);
};

class NhanVienKyThuat : public NhanVien
{
private:
	char* _ChungChiNg;
	int _SoSangKien;
public:
	NhanVienKyThuat();
	NhanVienKyThuat(const char*, const char*, const char*, int);
	NhanVienKyThuat(const NhanVienKyThuat&);

	bool laNVXS();

	void Xuat(ostream&) const;
	void Nhap(const char*);

	friend ostream& operator<<(ostream&, const NhanVienKyThuat&);
	friend istream& operator>>(istream&, NhanVienKyThuat&);
};

class CongTy
{
private:
	NhanVien* _dsNV[MAX];
	int _n;
public:
	CongTy();
	CongTy(const CongTy&);
	~CongTy();
	
	void ThemNV(NhanVien*);
	void NhapDSNV(istream&);
	void XuatDSNV(ostream&) const;
	void XuatDSNVXS(ostream&);

	friend ostream& operator<<(ostream&, const CongTy&);
	friend istream& operator>>(istream&, CongTy&);
};

