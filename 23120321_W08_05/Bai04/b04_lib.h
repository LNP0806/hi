#ifndef _LIB04_
#define _LIB04_
#include <iostream>
#include <cstring>
#include <fstream>
#include <cmath>
#define pi 3.14159

using namespace std;

class HinhHocPhang
{
public:
	virtual double tinhDienTich() const;
	virtual double tinhChuVi() const;
	virtual ~HinhHocPhang();

	virtual void Nhap(const char* s);
	virtual void Xuat(ostream& os) const;

	friend ostream& operator<<(ostream& os, const HinhHocPhang& hhp);
	friend istream& operator>>(istream& is, HinhHocPhang& hhp);
};

class HinhChuNhat : public HinhHocPhang
{
private:
	double _chieudai;
	double _chieurong;
public:
	HinhChuNhat(double chieudai, double chieurong);
	double tinhDienTich() const override;
	double tinhChuVi() const override;
	~HinhChuNhat();

	void Nhap(const char* s) override;
	void Xuat(ostream& os) const override;

	friend ostream& operator<<(ostream& os, const HinhChuNhat& hcn);
	friend istream& operator>>(istream& is, HinhChuNhat& hcn);
};

class HinhTron : public HinhHocPhang
{
private:
	double _bankinh;
public:
	HinhTron(double bankinh);
	double tinhDienTich() const override;
	double tinhChuVi() const override;
	~HinhTron();

	void Nhap(const char* s) override;
	void Xuat(ostream& os) const override;

	friend ostream& operator<<(ostream& os, const HinhTron& htr);
	friend istream& operator>>(istream& is, HinhTron& htr);
};

class HinhVuong : public HinhHocPhang
{
private:
	double _canh;
public:
	HinhVuong(double canh);
	double tinhDienTich() const override;
	double tinhChuVi() const override;
	~HinhVuong();

	void Nhap(const char* s) override;
	void Xuat(ostream& os) const override;

	friend ostream& operator<<(ostream& os, const HinhVuong& hv);
	friend istream& operator>>(istream& is, HinhVuong& hv);
};

class HinhTamGiac : public HinhHocPhang
{
private:
	double _canh1;
	double _canh2;
	double _canh3;
public:
	HinhTamGiac(double canh1, double canh2, double canh3);
	double tinhDienTich() const override;
	double tinhChuVi() const override;
	~HinhTamGiac();

	void Nhap(const char* s) override;
	void Xuat(ostream& os) const override;

	friend ostream& operator<<(ostream& os, const HinhTamGiac& htg);
	friend istream& operator>>(istream& is, HinhTamGiac& htg);
};

class HinhThangVuong : public HinhHocPhang
{
private:
	double _daylon;
	double _daybe;
	double _chieucao;
public:
	HinhThangVuong(double daylon, double daybe, double chieucao);
	double tinhDienTich() const override;
	double tinhChuVi() const override;
	~HinhThangVuong();

	void Nhap(const char* s) override;
	void Xuat(ostream& os) const override;

	friend ostream& operator<<(ostream& os, const HinhThangVuong& htv);
	friend istream& operator>>(istream& is, HinhThangVuong& htv);
};

class QuanLyHinhHocPhang
{
private:
	HinhHocPhang* _dsHHP[100];
	int _soHHP;
public:
	QuanLyHinhHocPhang();

	double tinhTongDienTich() const;
	double tinhTongChuVi() const;

	void themHinh(HinhHocPhang* hhp);
	void xuatDSHHP(ostream& os) const;
	void NhapDSHHP(istream& is);

	void demSoHinhMoiLoai() const;

	friend ostream& operator<<(ostream& os, const QuanLyHinhHocPhang& qlhhp);
	friend istream& operator>>(istream& is, QuanLyHinhHocPhang& qlhhp);
};
#endif // !_LIB04_
