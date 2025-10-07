#ifndef _03LIB_
#define _03LIB_
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

class ThoiGian {
private:
	int _gio, _phut, _giay;
public:
	ThoiGian();
	ThoiGian(int);
	ThoiGian(int, int);
	ThoiGian(int, int, int);
	~ThoiGian();
	void Xuat();
	void ChuanHoa();
};

#endif // !_03LIB_
