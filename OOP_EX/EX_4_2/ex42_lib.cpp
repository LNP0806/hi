#include "ex42_lib.h"

Array::Array(int size) {
	this->size = size;
	arr = new int[size];
}

Array::~Array() {
	delete[] arr;
}

Array Array::operator+(const Array& a) {
	Array temp(size + a.size);
	for (int i = 0; i < size; i++) {
		temp.arr[i] = arr[i];
	}
	for (int i = 0; i < a.size; i++) {
		temp.arr[size + i] = a.arr[i];
	}
	return temp;
}

Array& Array::operator=(const Array& a) {
	if (this != &a) {
		delete[] arr;
		size = a.size;
		arr = new int[size];
		for (int i = 0; i < size; i++) {
			arr[i] = a.arr[i];
		}
	}

	return *this;
}

Array& Array::operator+=(const Array& a) {
	Array temp(size + a.size);
	for (int i = 0; i < size; i++) {
		temp.arr[i] = arr[i];
	}
	for (int i = 0; i < a.size; i++) {
		temp.arr[size + i] = a.arr[i];
	}
	*this = temp;
	return *this;
}

int& Array::operator[](int index) {
	return arr[index];
}

Array::operator int* () const {
	return arr;
}

ostream& operator<<(ostream& os, const Array& a) {
	for (int i = 0; i < a.size; i++) {
		os << a.arr[i] << " ";
	}
	return os;
}

istream& operator>>(istream& is, Array& a) {
	for (int i = 0; i < a.size; i++) {
		is >> a.arr[i];
	}
	return is;
}