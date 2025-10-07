#include "02_lib.h"

int Ngay::arrNgayCuaThang[][13] = {
	{-1, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31},
	{-1, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}
};

int main() {
	Ngay n1;
	Ngay n2(1000);
	Ngay n3(2000);
	Ngay n4(3000);
	Ngay n5(5000);

	n1.Xuat(cout);
	cout << endl;
	n2.Xuat(cout);
	cout << endl;
	n3.Xuat(cout);
	cout << endl;
	n4.Xuat(cout);
	cout << endl;
	n5.Xuat(cout);
	cout << endl;

	return 0;
}