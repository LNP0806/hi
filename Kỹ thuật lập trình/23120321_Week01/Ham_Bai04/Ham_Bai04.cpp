#include <iostream>
#include <cmath>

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

int main() {
	int a = 0;
	cout << "Input a: ";
	cin >> a;
	if (isPrime(a)) cout << "True";
	else cout << "False";
	return 0;
}