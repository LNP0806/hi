#include "05_lib.h"

MangSoNguyen::MangSoNguyen() {
	_arr = nullptr;
	_size = 0;
}

MangSoNguyen::MangSoNguyen(const int& size) {
	_size = size;
	_arr = new int[_size];

	for (int i = 0; i < _size; i++) {
		_arr[i] = 0;
	}
}

MangSoNguyen::MangSoNguyen(const int* arr, const int& size) {
	_size = size;
	_arr = new int[_size];

	for (int i = 0; i < _size; i++) {
		_arr[i] = arr[i];
	}
}

MangSoNguyen::MangSoNguyen(const MangSoNguyen& msn) {
	_size = msn._size;
	_arr = new int[_size];

	for (int i = 0; i < _size; i++) {
		_arr[i] = msn._arr[i];
	}
}

MangSoNguyen::~MangSoNguyen() {
	delete[] _arr;
}

void MangSoNguyen::Xuat() {
	if (_arr == nullptr)
	{
		cout << "Empty" << endl;
		return;
	}
	cout << "Size: " << _size << ", ";
	cout << "Array: ";
	for (int i = 0; i < _size; i++) {
		cout << _arr[i] << " ";
	}
	cout << endl;
}