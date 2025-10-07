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

int* copyArray(int* a, int n) {
	int* x = a;
	return x;
}

int main() {
	int n = 0;
	int a[MAX];
	inputArray(a, n);
	printArray(copyArray(a, n), n);
	return 0;
}
