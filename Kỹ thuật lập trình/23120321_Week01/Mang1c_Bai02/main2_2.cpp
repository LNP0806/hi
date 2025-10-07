#include <iostream>
#define MAX 1000

using namespace std;

void inputArray(int a[], int& n) {
	cout << "Input n: ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}

void printArray(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
}

int main() {
	int n = 0;
	int a[MAX];
	inputArray(a, n);
	printArray(a, n);
	return 0;
}