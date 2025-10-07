#include "01_lib.h"

int SoPhuc::_ssl = 0;

int main() {
	SoPhuc sp1;
	SoPhuc sp2(5, 10);
	SoPhuc sp3(sp1);
	SoPhuc sp4 = sp2.add(sp1);

	cout << SoPhuc::SSoLuongSP() << endl;

	{
		SoPhuc sp5;
		SoPhuc sp6 = sp2.add(sp4);
	}
	cout << sp4.SoLuongSP() << endl;
	cout << SoPhuc::SSoLuongSP() << endl;

	return 0;
}