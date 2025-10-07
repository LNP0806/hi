#include "ex33_lib.h"

Array::Array() {
	_size = 0;
	_arr = nullptr;
}

Array::Array(const int& size) {
	_size = size;
	_arr = new int[_size];

	for (int i = 0; i < _size; i++) {
		_arr[i] = 0;
	}
}

Array::Array(const int* arr, const int& size) {
	_size = size;
	_arr = new int[_size];

	for (int i = 0; i < _size; i++) {
		_arr[i] = arr[i];
	}
}

Array::Array(const Array& a) {
	_size = a._size;
	_arr = new int[_size];

	for (int i = 0; i < _size; i++) {
		_arr[i] = a._arr[i];
	}
}

Array::~Array() {
	delete[] _arr;
}