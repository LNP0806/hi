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

bool isPrime(int a) {
	if (a < 2) return false;
	if (a == 2) return true;
	if (a % 2 == 0) return false;
	for (int i = 3; i <= sqrt(a); i += 2) {
		if (a % i == 0) return false;
	}
	return true;
}

int countPrimeinArray(int a[], int n) {
	int cnt = 0;
	for (int i = 0; i < n; i++) {
		if (isPrime(a[i])) {
			cnt++;
		}
	}
	return cnt;
}

int main() {
	int n = 0;
	int a[MAX];
	inputArray(a, n);
	cout << countPrimeinArray(a, n);
	return 0;
}