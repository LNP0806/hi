#ifndef _LIB05_
#define _LIB05_
#include <iostream>
#include <cstring>
#include <cmath>
#include <vector>
#define pi 3.14159

using namespace std;

class Hinh
{
public:
	Hinh();
	virtual ~Hinh();

	virtual double tinhDienTich() const;
	virtual double tinhChuVi() const;
	virtual double tinhDienTichXQ() const;
	virtual double tinhTheTich() const;

	virtual void Xuat(ostream&) const;

	friend ostream& operator<<(ostream&, const Hinh&);
};

class HinhTron : public Hinh
{
private:
	double _BanKinh;
public:
	HinhTron();
	HinhTron(const double&);
	~HinhTron();

	double tinhDienTich() const override;
	double tinhChuVi() const override;

	void Xuat(ostream&) const override;

	friend ostream& operator<<(ostream&, const HinhTron&);
};


class HinhTamGiacDeu : public Hinh
{
private:
	double _Canh;
public:
	HinhTamGiacDeu();
	HinhTamGiacDeu(const double&);
	~HinhTamGiacDeu();

	double tinhDienTich() const override;
	double tinhChuVi() const override;

	void Xuat(ostream&) const override;

	friend ostream& operator<<(ostream&, const HinhTamGiacDeu&);
};

class HinhChuNhat : public Hinh
{
private:
	double _ChieuDai, _ChieuRong;
public:
	HinhChuNhat();
	HinhChuNhat(const double&, const double&);
	~HinhChuNhat();

	double tinhDienTich() const override;
	double tinhChuVi() const override;

	void Xuat(ostream&) const override;

	friend ostream& operator<<(ostream&, const HinhChuNhat&);
};

class HinhVuong : public Hinh
{
private:
	double _Canh;
public:
	HinhVuong();
	HinhVuong(const double&);
	~HinhVuong();

	double tinhDienTich() const override;
	double tinhChuVi() const override;

	void Xuat(ostream&) const override;

	friend ostream& operator<<(ostream&, const HinhVuong&);
};

class HinhCau : public Hinh
{
private:
	double _BanKinh;
public:
	HinhCau();
	HinhCau(const double&);
	~HinhCau();

	double tinhDienTichXQ() const override;
	double tinhTheTich() const override;

	void Xuat(ostream&) const override;

	friend ostream& operator<<(ostream&, const HinhCau&);
};

class HinhLapPhuong : public Hinh
{
private:
	double _Canh;
public:
	HinhLapPhuong();
	HinhLapPhuong(const double&);
	~HinhLapPhuong();

	double tinhDienTichXQ() const override;
	double tinhTheTich() const override;

	void Xuat(ostream&) const override;

	friend ostream& operator<<(ostream&, const HinhLapPhuong&);
};

class HinhHop : public Hinh
{
private:
	double _ChieuDai, _ChieuRong, _ChieuCao;
public:
	HinhHop();
	HinhHop(const double&, const double&, const double&);
	~HinhHop();

	double tinhDienTichXQ() const override;
	double tinhTheTich() const override;

	void Xuat(ostream&) const override;

	friend ostream& operator<<(ostream&, const HinhHop&);
};

class HinhTru : public Hinh
{
private:
	double _ChieuCao, _BanKinh;
public:
	HinhTru();
	HinhTru(const double&, const double&);
	~HinhTru();

	double tinhDienTichXQ() const override;
	double tinhTheTich() const override;

	void Xuat(ostream&) const override;

	friend ostream& operator<<(ostream&, const HinhTru&);
};

class HinhNon : public Hinh
{
private:
	double _ChieuCao, _BanKinhDay;
public:
	HinhNon();
	HinhNon(const double&, const double&);
	~HinhNon();

	double tinhDienTichXQ() const override;
	double tinhTheTich() const override;

	void Xuat(ostream&) const override;

	friend ostream& operator<<(ostream&, const HinhNon&);
};

#endif // !_LIB05_
