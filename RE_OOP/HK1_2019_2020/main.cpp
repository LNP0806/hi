#include <iostream>
#include <cmath>
#include <string>
#include <vector>

using namespace std;

bool checkArmstrongNum(int a)
{
	int original = a, sum = 0, digitCount = 0;
	while (original != 0) {
		original /= 10;
		digitCount++;
	}
	original = a;
	while (original != 0) {
		int digit = original % 10;
		sum += pow(digit, digitCount);
		original /= 10;
	}
	return sum == a;
}

int makeArmstrongNum(int a)
{
	for (int i = a + 1; ; i++)
	{
		if (checkArmstrongNum(i)) return i;
	}
}

class ArmstrongNum
{
private:
	int _n;
public:
	ArmstrongNum() { _n = 1; }
	~ArmstrongNum() {}

	friend ostream& operator<<(ostream& os, const ArmstrongNum& a)
	{
		os << a._n;
		return os;
	}

	friend istream& operator>>(istream& is, ArmstrongNum& a)
	{
		is >> a._n;
		return is;
	}

	ArmstrongNum& operator=(const ArmstrongNum& b)
	{
		if (this != &b)
		{
			this->_n = b._n;
		}
		return *this;
	}

	ArmstrongNum& operator++()
	{
		_n = makeArmstrongNum(_n);
		return *this;
	}

	ArmstrongNum operator++(int)
	{
		ArmstrongNum temp = *this;
		_n = makeArmstrongNum(_n);
		return temp;
	}

	bool operator==(const ArmstrongNum& b) const
	{
		return this->_n == b._n;
	}
};

//int main()
//{
//	ArmstrongNum a;
//	cin >> a;
//	cout << a << endl;
//
//	ArmstrongNum b = a;
//	++b;
//	a = b++;
//
//	if (a == b)
//		cout << a << " bang " << b << endl;
//	else
//		cout << a << " khac " << b << endl;
//
//}

//cin >> a; (a = 7)
//COUT
//78 khac 9

//Cau2

class GiaoDich
{
protected:
	int _MaGD, _SoTienGD, _MaTK;
	string _NgayGD, _TrangThai;
public:
	GiaoDich(const int& magd, const int& sotien, const int& matk, const string& ngaygd)
	{
		_MaGD = magd;
		_SoTienGD = sotien;
		_NgayGD = ngaygd;
		_MaTK = matk;
		_TrangThai = "Cho Duyet";
	}

	int LayTien() { return _SoTienGD; }

	virtual int LoaiGD() { return 0; }

	string LayTrangThai() { return _TrangThai; }

	virtual ~GiaoDich() {}

	virtual void CapNhatTrangThai(const string& trangthai) {}
};

class RutTien : public GiaoDich
{
public:
	RutTien(const int& magd, const int& sotien, const int& matk, const string& ngaygd)
		: GiaoDich(magd, sotien, matk, ngaygd) {}

	void CapNhatTrangThai(const string& trangthai) override
	{
		GiaoDich::_TrangThai = trangthai;
	}

	int LoaiGD() override { return 1; }
};

class NapTien : public GiaoDich
{
public:
	NapTien(const int& magd, const int& sotien, const int& matk, const string& ngaygd)
		: GiaoDich(magd, sotien, matk, ngaygd) {}

	void CapNhatTrangThai(const string& trangthai) override
	{
		GiaoDich::_TrangThai = trangthai;
	}

	int LoaiGD() override { return 2; }
};

class ChuyenKhoan : public GiaoDich
{
private:
	int _MaTKNhan;
public:
	ChuyenKhoan(const int& magd, const int& sotien, const int& matk, const string& ngaygd, const int& matknhan)
		: GiaoDich(magd, sotien, matk, ngaygd) 
	{
		_MaTKNhan = matknhan;
	}
	void CapNhatTrangThai(const string& trangthai) override
	{
		GiaoDich::_TrangThai = trangthai;
	}

	int LoaiGD() override { return 3; }
};

class TaiKhoan
{
private:
	int _MaKH, _MaTK, _SoDu;
	string _NgayMoTK;
	vector<GiaoDich*> _DanhSachGD;
public:
	TaiKhoan(const int& matk, const int& makh, const string& ngaymo, const int& sodu)
	{
		_MaKH = makh;
		_MaTK = matk;
		_SoDu = sodu;
		_NgayMoTK = ngaymo;
	}

	TaiKhoan(const TaiKhoan& tk)
	{
		_MaKH = tk._MaKH;
		_MaTK = tk._MaTK;
		_SoDu = tk._SoDu;
		_NgayMoTK = tk._NgayMoTK;
	}

	TaiKhoan& operator=(const TaiKhoan& tk)
	{
		if (this != &tk)
		{
			_MaKH = tk._MaKH;
			_MaTK = tk._MaTK;
			_SoDu = tk._SoDu;
			_NgayMoTK = tk._NgayMoTK;
		}
		return *this;
	}

	void ThemGD(GiaoDich* gd)
	{
		_DanhSachGD.push_back(gd);
	}

	void KhopLenhGiaoDich()
	{
		for (int i = 0; i < _DanhSachGD.size(); i++)
		{
			if (_DanhSachGD[i]->LayTrangThai() == "Cho Duyet")
			{
				string tmp;
				cout << "Duyet: "; cin >> tmp;
				_DanhSachGD[i]->CapNhatTrangThai(tmp);
				if (tmp == "Thanh Cong")
				{
					switch (_DanhSachGD[i]->LoaiGD())
					{
					case 1:
						CapNhatSoDu(_DanhSachGD[i]->LayTien() * -1 - 1000);
						break;
					case 2:
						CapNhatSoDu(_DanhSachGD[i]->LayTien());
						break;
					case 3:
						CapNhatSoDu(_DanhSachGD[i]->LayTien() * -1 - _DanhSachGD[i]->LayTien() * 0.01);
						break;
					default:
						break;
					}

				}
			}
		}
	}

	~TaiKhoan() {};

	void CapNhatSoDu(const int& BienDong)
	{
		_SoDu += BienDong;
	}
};

static void Input(TaiKhoan& tk)
{
	int MaKH, MaTK, SoDu;
	string NgayMoTK;
	cout << "Ma TK: "; cin >> MaTK;
	cout << "Ma KH: "; cin >> MaKH;
	cout << "Ngay Mo: "; cin >> NgayMoTK;
	cout << "So Du: "; cin >> SoDu;
	TaiKhoan tmp(MaKH, MaTK, NgayMoTK, SoDu);
	tk = tmp;

	int MaGD, SoTienGD, MaTKGD, n, l;
	string NgayGD, TrangThai;
	cout << "Danh sach giao dich:" << endl;
	cout << "So giao dich: "; cin >> n;
	for (int i = 0; i < n; i++)
	{
		GiaoDich* g = nullptr;
		cout << "Loai GD: "; cin >> l;
		cout << "Ma GD: "; cin >> MaGD;
		cout << "So Tien GD: "; cin >> SoTienGD;
		cout << "Ngay GD: "; cin >> NgayGD;
		cout << "Trang Thai: "; cin >> TrangThai;
		int tknhan;
		if (l == 3)
		{
			cout << "Tai Khoan Nhan: "; cin >> tknhan;
			g = new ChuyenKhoan(MaGD, SoTienGD, MaTK, NgayGD, tknhan);
			g->CapNhatTrangThai(TrangThai);
			tk.ThemGD(g);
			
		}
		else if (l == 1)
		{
			g = new RutTien(MaGD, SoTienGD, MaTK, NgayGD);
			g->CapNhatTrangThai(TrangThai);
			tk.ThemGD(g);
		}
		else if (l == 2)
		{
			g = new NapTien(MaGD, SoTienGD, MaTK, NgayGD);
			g->CapNhatTrangThai(TrangThai);
			tk.ThemGD(g);
		}
	}
}

int main()
{
    TaiKhoan tk(0, 0, "", 0);
    Input(tk);

	tk.KhopLenhGiaoDich();

	return 0;
}