#ifndef _03LIB_
#define _03LIB_
#include <iostream>
#include <cstring>

using namespace std;

class HocSinh {
private:
	char* _ten;
	int _mssv;
	static int MSSV;
	double _toan, _van, _anh;
	static HocSinh* _hsMax;
public:
	HocSinh();
	HocSinh(const char*,const double&, const double&, const double&);
	~HocSinh();
	void DatHoTen(const char*);
	void GanDiem(const double&, const double&, const double&);
	void In(ostream&) const;
	double TinhDiemTB() const;
	static const HocSinh& HSDiemTBCaoNhat();
};
#endif // !_03LIB_
