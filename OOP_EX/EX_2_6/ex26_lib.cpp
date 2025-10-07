#include "ex26_lib.h"

void Array::input() {
	cout << "Size of Array: ";
	cin >> size;
	
	cout << "Input Elements: ";
	for (int i = 0; i < size; i++) {
		cin >> array[i];
	}
}

void Array::output() {
	for (int i = 0; i < size; i++) {
		cout << array[i] << " ";
	}
	cout << endl;
}

int Array::getSize() {
	return size;
}

void Array::setSize(int new_size) {
	for (int i = size; i < new_size; i++) {
		array[i] = 0;
	}
	size = new_size;
}

int Array::getElement(int index) {
	return array[index];
}

void Array::setElement(int index, int new_int) {
	array[index] = new_int;
}

int Array::find(int val) {
	for (int i = 0; i < size; i++) {
		if (array[i] == val) return i;
	}
	return -1;
}

bool isGreater(int a, int b) {
	return (a > b);
}

bool isLess(int a, int b) {
	return (a < b);
}

void merge(int a[], int left, int mid, int right, bool (*cmp)(int, int)) {
	int n1 = mid - left + 1;
	int n2 = right - mid;

	vector<int> L(n1), R(n2);

	for (int i = 0; i < n1; i++) {
		L[i] = a[left + i];
	}
	for (int i = 0; i < n2; i++) {
		R[i] = a[mid + 1 + i];
	}

	int i = 0, j = 0;
	int k = left;

	while (i < n1 && j < n2) {
		if (cmp(L[i],R[j])) {
			a[k] = L[i];
			i++;
		}
		else {
			a[k] = R[j];
			j++;
		}
		k++;
	}

	while (i < n1) {
		a[k] = L[i];
		i++;
		k++;
	}

	while (j < n2) {
		a[k] = R[j];
		j++;
		k++;
	}
}

void mergeSort(int a[], int left, int right, bool (*cmp)(int, int)) {
	if (left >= right) return;

	int mid = left + (right - left) / 2;
	mergeSort(a, left, mid, cmp);
	mergeSort(a, mid + 1, right, cmp);
	merge(a, left, mid, right, cmp);
}

void Array::sortArray(int sort_mode) {
	if(sort_mode == 0) mergeSort(array, 0, size - 1, isLess);
	else mergeSort(array, 0, size - 1, isGreater);
}