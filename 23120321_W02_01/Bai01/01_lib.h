#ifndef _01LIB_
#define _01LIB_
#include <iostream>

using namespace std;

class SoPhuc {
private:
	int _thuc, _ao;
	int _sl;
	static int _ssl;
public:
	SoPhuc();
	SoPhuc(const int&, const int&);
	SoPhuc(const SoPhuc&);
	~SoPhuc();

	SoPhuc add(const SoPhuc&);
	int SoLuongSP();
	static int SSoLuongSP();
};
#endif // !_01LIB_
