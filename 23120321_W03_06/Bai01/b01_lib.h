#ifndef _LIB01_
#define _LIB01_
#include <iostream>
#include <cmath>

using namespace std;

class SoPhuc {
private:
	int _thuc, _ao;
public:
	SoPhuc();
	SoPhuc(const int&, const int&);
	SoPhuc operator+(const int&);

	void operator<<(ostream&);
};
#endif // !_LIB01_
