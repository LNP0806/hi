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

int main() {
	int a = 0;
	int b = 0;
	cout << "Input a, b: ";
	cin >> a >> b;
	cout << GCD(a, b);
	return 0;
}