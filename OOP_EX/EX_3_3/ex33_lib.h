#ifndef _LIB33_
#define _LIB33_
#include <iostream>

using namespace std;

class Array {
private:
	int* _arr;
	int _size;
public:
	Array();
	Array(const int&);
	Array(const int*, const int&);
	Array(const Array&);
	~Array();
	void printArray() {
		if (_size == 0) cout << "Empty";

		for (int i = 0; i < _size; i++) {
			cout << _arr[i] << " ";
		}

		cout << endl;
	}
};
#endif // !_LIB33_
