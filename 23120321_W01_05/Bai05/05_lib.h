#ifndef _05LIB_
#define _05LIB_
#include <iostream>

using namespace std;

class MangSoNguyen {
private:
	int* _arr;
	int _size;
public:
	MangSoNguyen();
	MangSoNguyen(const int&);
	MangSoNguyen(const int*, const int&);
	MangSoNguyen(const Array&);
	~MangSoNguyen();
	void Xuat();
};

#endif // !_05LIB_
