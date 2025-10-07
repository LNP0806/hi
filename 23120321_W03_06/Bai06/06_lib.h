#ifndef _LIB06_
#define _LIB06_
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

class ThoiGian {
private:
	int _gio, _phut, _giay;
public:
	ThoiGian();
	ThoiGian(const int&);
	ThoiGian(const int&, const int&);
	ThoiGian(const int&, const int&, const int&);

	int demGiay() const;

	ThoiGian operator+(const ThoiGian&);
	ThoiGian operator+(const int&);
	friend ThoiGian operator+(const int&, const ThoiGian&);
	ThoiGian operator-(const ThoiGian&);
	friend ThoiGian operator-(const int&, const ThoiGian&);
	ThoiGian operator=(const ThoiGian&);

	bool operator<=(const ThoiGian&);
	friend bool operator<=(const int&, const ThoiGian&);

	friend ostream& operator<<(ostream&, const ThoiGian&);
};
#endif // !_LIB06_
