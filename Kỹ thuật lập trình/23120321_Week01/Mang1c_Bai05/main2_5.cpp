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

bool isArraySortedAscending(int a[], int n) {
	for (int i = 1; i < n; i++) {
		if (a[i] < a[i - 1]) return false;
	}
	if (a[0] < a[n - 1]) return true;
	else return false;
}
bool isArraySortedDescending(int a[], int n) {
	for (int i = 1; i < n; i++) {
		if (a[i] > a[i - 1]) return false;
	}
	if (a[0] > a[n - 1]) return true;
	else return false;
}

int main() {
	int n = 0;
	int a[MAX];
	inputArray(a, n);
	if (isArraySortedAscending(a, n)) cout << "Day tang dan!";
	else if (isArraySortedDescending(a, n)) cout << "Day giam dan!";
	else cout << "Day khong tang khong giam!";
	return 0;
}