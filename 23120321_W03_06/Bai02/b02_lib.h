#ifndef _LIB02_
#define _LIB02_
#include <iostream>
#include <cmath>

using namespace std;

class SoPhuc {
private:
	int _thuc, _ao;
public:
	SoPhuc();
	SoPhuc(const int&);
	SoPhuc(const int&, const int&);
	SoPhuc operator+(const SoPhuc&);

	void operator<<(ostream&);
};
#endif // !_LIB02_
