#ifndef _LIB42_
#define _LIB42_
#include <iostream>

using namespace std;

class Array {
private:
	int* arr;
	int size;
public:
	Array(int size);
	~Array();

	Array operator+(const Array& a);

	Array& operator=(const Array& a);
	Array& operator+=(const Array& a);

	int& operator[](int index);

	operator int*() const;

	friend ostream& operator<<(ostream& os, const Array& a);
	friend istream& operator>>(istream& is, Array& a);
};
#endif // !_LIB42_
