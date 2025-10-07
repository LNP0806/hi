#include <iostream>

using namespace std;

int GCD(int a, int b) {
	int tmp = 0;
	while (1) {
		if (a % b == 0) return b;
		else {
			tmp = a % b;
			a = b;
			b = tmp;
		}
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

int countCoprimes(int a) {
	int cnt = 0;
	for (int i = 2; i < a; i++) {
		if (GCD(a, i) == 1) cnt++;
	}
	return cnt;
}

int main() {
	int a = 0;
	cout << "Input a: ";
	cin >> a;
	cout << countCoprimes(a);
	return 0;
}