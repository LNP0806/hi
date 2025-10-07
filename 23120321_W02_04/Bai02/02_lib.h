#ifndef _02LIB_
#define _02LIB_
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
	~Ngay();
	void Xuat(ostream& os);
};

#endif // !_02LIB_
