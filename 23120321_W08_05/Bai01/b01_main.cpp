#include <iostream>
#include <string>

using namespace std;

class NhanVien
{
private:
	string _hoten;
	string _diachi;
public:
	NhanVien();
	NhanVien(const string& hoten, const string& diachi);
	~NhanVien();

	friend ostream& operator<<(ostream& os, const NhanVien& nv);
};

NhanVien::NhanVien()
{
	_hoten = "";
	_diachi = "";
}

NhanVien::NhanVien(const string& hoten, const string& diachi)
{
	_hoten = hoten;
	_diachi = diachi;
}

NhanVien::~NhanVien(){}

ostream& operator<<(ostream& os, const NhanVien& nv)
{
	os << nv._hoten << " (" << nv._diachi << ")";
	return os;
}

class NhanVienKyThuat : public NhanVien
{
private:
	string _ChungChiNganh;
public:
	NhanVienKyThuat();
	NhanVienKyThuat(const string& hoten, const string& diachi, const string& ChungChiNganh);
	~NhanVienKyThuat();

	friend ostream& operator<<(ostream& os, const NhanVienKyThuat& nvkt);
};

NhanVienKyThuat::NhanVienKyThuat()
{
	_ChungChiNganh = "";
}

NhanVienKyThuat::NhanVienKyThuat(const string& hoten, const string& diachi, const string& ChungChiNganh) : NhanVien(hoten, diachi)
{
	_ChungChiNganh = ChungChiNganh;
}

NhanVienKyThuat::~NhanVienKyThuat() {}

ostream& operator<<(ostream& os, const NhanVienKyThuat& nvkt)
{
	os << (NhanVien)nvkt;
	os << " [" << nvkt._ChungChiNganh << "]";
	return os;
}

int main()
{
	NhanVienKyThuat nvkt("Nguyen Van A", "Nguyen Van Cu, Q.5", "CNTT");
	cout << nvkt << endl << endl;
	system("pause");
	return 0;
}