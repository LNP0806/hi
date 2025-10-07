#include <iostream>
#include <cmath>

using namespace std;

bool isPrime(int a) {
	if (a < 2) {
		return false;
	}
	if (a == 2) {
		return true;
	}
	if (a % 2 == 0) {
		return false;
	}
	for (int i = 3; i <= sqrt(a); i += 2) {
		if (a % i == 0) {
			return false;
		}
	}
	return true;
}

bool isReverNum(int a) {
	if (a < 10) {
		return true;
	}

	char tmp[10]{};
	int i = 0;
	while (a != 0) {
		tmp[i] = a % 10;
		a /= 10;
		i++;
	}
	for (int j = 0; j < i / 2; j++) {
		if (tmp[j] != tmp[i - j - 1]) {
			return false;
		}
	}
	return true;
}

int main() {
	int n = 0;
	cin >> n;
	for (int i = 2; i <= n; i++) {
		if (!isPrime(i)) {
			continue;
		}
		if (!isReverNum(i)) {
			continue;
		}
		cout << i << " ";
	}
	return 0;
}