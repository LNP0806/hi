#include <iostream>

using namespace std;

template <class T>
class Array {
private:
	T* _arr;
	int _size;
public:
	Array();
	Array(const int&);
	Array(const T*, const int&);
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

template <class T>
Array<T>::Array() {
	_size = 0;
	_arr = nullptr;
}

template <class T>
Array<T>::Array(const int& size) {
	_size = size;
	_arr = new T[_size];

	for (int i = 0; i < _size; i++) {
		_arr[i] = T();
	}
}

template <class T>
Array<T>::Array(const T* arr, const int& size) {
	_size = size;
	_arr = new T[_size];

	for (int i = 0; i < _size; i++) {
		_arr[i] = arr[i];
	}
}

template <class T>
Array<T>::Array(const Array& a) {
	_size = a._size;
	_arr = new T[_size];

	for (int i = 0; i < _size; i++) {
		_arr[i] = a._arr[i];
	}
}

template <class T>
Array<T>::~Array() {
	delete[] _arr;
}

int main() {
	Array<int> a1;
	a1.printArray();

	Array<float> a2(5);
	a2.printArray();

	int arr_1[3] = { 1, 2, 3 };
	Array<int> a3(arr_1, 3);
	a3.printArray();

	double arr_2[4] = { 1.2, 2.3, 3.4, 4.5 };
	Array<double> a4(arr_2, 4);
	a4.printArray();

	Array<double> a5(a4);
	a5.printArray();

	return 0;
}