#ifndef _04LIB_
#define _04LIB_
#define _CRT_SECURE_NO_WARNINGS_
#include <iostream>
#include <cstring>

using namespace std;

class NgayThang
{
public:
	int _ng, _th, _n;
public:
	NgayThang(const int&, const int&, const int&);
	~NgayThang();
};

class SinhVien {
private:
	char* _mssv;
	char* _hoten;
	char* _ngsinh;
	double _dlt;
	double _dth;
public:
	SinhVien();
	SinhVien(const char*);
	SinhVien(const char*, const char*, const double&, const double&);
	SinhVien(const char*, const char*, const double&, const double&, const int&, const int&, const int&);
	SinhVien(const char*, const char*, const double&, const double&, const NgayThang&);
	SinhVien(const SinhVien&);
	~SinhVien();
	void Xuat();
};

#endif // !_04LIB_
