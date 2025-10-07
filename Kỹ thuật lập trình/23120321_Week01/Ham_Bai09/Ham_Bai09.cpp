#include <iostream>

using namespace std;

int sumDigits(int n) {
	int sum = 0;
	while (n != 0) {
		sum += n % 10;
		n /= 10;
	}
	return sum;
}

int main() {
	int n = 0;
	cout << "Input n: ";
	cin >> n;
	cout << sumDigits(n);
	return 0;
}