#include <iostream>
#include <cmath>
#define PI 3.14159

using namespace std;

class HinhHocPhang
{
public:
	HinhHocPhang();

	virtual float TinhDienTich();
};

HinhHocPhang::HinhHocPhang(){}

float HinhHocPhang::TinhDienTich()
{
	return 0;
}

class HinhChuNhat : public HinhHocPhang
{
private:
	float _chieuDai;
	float _chieuRong;
public:
	HinhChuNhat();
	HinhChuNhat(const float& chieuDai, const float& chieuRong);

	float TinhDienTich();
};

HinhChuNhat::HinhChuNhat()
{
	_chieuDai = 0;
	_chieuRong = 0;
}

HinhChuNhat::HinhChuNhat(const float& chieuDai, const float& chieuRong) : HinhHocPhang()
{
	_chieuDai = chieuDai;
	_chieuRong = chieuRong;
}

float HinhChuNhat::TinhDienTich()
{
	return _chieuDai * _chieuRong;
}

class HinhTron : public HinhHocPhang
{
private:
	float _banKinh;
public:
	HinhTron();
	HinhTron(const float& banKinh);

	float TinhDienTich();
};

HinhTron::HinhTron()
{
	_banKinh = 0;
}

HinhTron::HinhTron(const float& banKinh) : HinhHocPhang()
{
	_banKinh = (banKinh == 0) ? 1 : abs(banKinh);
}

float HinhTron::TinhDienTich()
{
	return PI * pow(_banKinh, 2);
}

int main()
{
	HinhHocPhang* hhp = new HinhHocPhang();
	HinhChuNhat* hcn = new HinhChuNhat(34, 56.8);
	HinhTron* ht = new HinhTron(73.9);
	cout << hhp->TinhDienTich() << "\t" << hcn->TinhDienTich() << "\t" << ht->TinhDienTich();
	cout << endl;
	delete hhp;
	hhp = hcn;
	cout << hhp->TinhDienTich() << endl;
	cout << endl << endl;
	delete hcn;
	delete ht;

	cout << endl << endl;
	system("pause");
	return 0;
}