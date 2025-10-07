#ifndef _02LIB_
#define _02LIB_
#define _CRT_SECURE_NO_WARINGS

#include <iostream>
#include <cmath>
#include <cstring>

using namespace std;

class Ngay
{
private:
	int _ng, _th, _n;
	void ChuanHoa();
public:
	Ngay();
	Ngay(const int&);
	Ngay(const int&, const int&, const int&);
	Ngay(const char* s);
	~Ngay();
	void Xuat();
};

#endif // !_02LIB_
