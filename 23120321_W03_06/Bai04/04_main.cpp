#include "04_lib.h"

int Ngay::arrNgayCuaThang[][13] = {
	{0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31},
	{0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}
};

int main() {
	Ngay n1;
	Ngay n2(2, 10, 2014);
	Ngay n3(-10, 16, 2000);
	Ngay n4(1000);
	Ngay n5 = n2 + n3;
	Ngay n6 = n1 + 5000;	
	Ngay n7 = 1234 + n4;
	Ngay n8 = 190 + n6 + n7;
	Ngay n9 = n8 - n6;
	Ngay n10 = 12000 - n9;
	if (n10 > n6) {
		n10 = n2 - 1000 + n6;
	}

	cout << n1 << endl;
	cout << n2 << endl;
	cout << n3 << endl;
	cout << n4 << endl;
	cout << n5 << endl;
	cout << n6 << endl;
	cout << n7 << endl;
	cout << n8 << endl;
	cout << n9 << endl;
	cout << n10 << endl;

	system("pause");

	return 0;
}