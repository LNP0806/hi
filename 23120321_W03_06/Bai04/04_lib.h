#ifndef _LIB04_
#define _LIB04_
#include <iostream>

using namespace std;

class Ngay {
private:
	int _ng, _th, _n;
	static int arrNgayCuaThang[][13];
	static bool LaNamNhuan(const int& n);
public:
	Ngay();
	Ngay(const int& n);
	Ngay(const int& ng, const int& th, const int& n);
	~Ngay();

	int demNgay() const;

	Ngay operator+(const Ngay& a);
	Ngay operator+(const int& a);
	friend Ngay operator+(const int&, const Ngay& n);
	Ngay operator-(const Ngay& a);
	friend Ngay operator-(const int&, const Ngay& n);

	bool operator>(const Ngay& a);

	friend ostream& operator<<(ostream&, const Ngay& a);
};

#endif // !_LIB04_
