#include "05_lib.h"

SoNguyenLon* SoNguyenLon::_snlMax = nullptr;

int main() {
	SoNguyenLon snl1;
	SoNguyenLon snl2("1234567");
	SoNguyenLon snl3(3, 14);
	SoNguyenLon snl4(9, 20);

	SoNguyenLon snl5 = snl3 - snl2;
	SoNguyenLon snl6 = 45678910 - snl2;
	SoNguyenLon snl7 = snl4 - snl3 + 123456789;

	cout << snl1 << endl;
	cout << snl2 << endl;
	cout << snl3 << endl;
	cout << snl4 << endl;
	cout << snl5 << endl;
	cout << snl6 << endl;
	cout << snl7 << endl;
	cout << endl;

	cout << "SoNguyenLon Max: " << endl;
	cout << SoNguyenLon::SNLMax() << endl;
	system("pause");

	return 0;
}