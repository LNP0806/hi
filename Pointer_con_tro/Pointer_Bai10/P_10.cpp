#include <iostream>
#define MAX 100

using namespace std;

void inputArray(int* a, int& n) {
	cout << "Input n: ";
	cin >> n;
	for (int* i = a; i < a + n; i++) {
		cin >> *i;
	}
}

void printArray(int* a, int n) {
	for (int* i = a; i < a + n; i++) {
		cout << *i << " ";
	}
}

void swap(int* x, int* y) {
	int tmp = *x;
	*x = *y;
	*y = tmp;
}

void swapArr(int* a, int* b, int& na, int& nb) {
	if (na > nb) {
		for (int i = 0; i < na; i++) {
			swap((a + i), (b + i));
		}
		swap(na, nb);
	}
	else {
		for (int i = 0; i < nb; i++) {
			swap((a + i), (b + i));
		}
		swap(na, nb);
	}
}

int main() {
	int na = 0;
	int nb = 0;
	int a[MAX];
	int b[MAX];
	inputArray(a, na);
	inputArray(b, nb);
	swapArr(a, b, na, nb);
	printArray(a, na);
	cout << endl;
	printArray(b, nb);
	return 0;
}
