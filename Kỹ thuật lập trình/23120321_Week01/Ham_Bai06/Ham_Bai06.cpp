#include <iostream>

using namespace std;

bool isPrime(int a) {
	if (a < 2) return false;
	if (a == 2) return true;
	if (a % 2 == 0) return false;
	for (int i = 3; i <= sqrt(a); i += 2) {
		if (a % i == 0) return false;
	}
	return true;
}

int countPrimes(int a, int b) {
	int cnt = 0;
	for (int i = a + 1; i < b; i++) {
		if (isPrime(i)) cnt++;
	}
	return cnt;
}

int main() {
	int a = 0;
	int b = 0;
	cout << "Input a, b: ";
	cin >> a >> b;
	cout << countPrimes(a, b);
	return 0;
}