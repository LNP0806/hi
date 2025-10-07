#include <iostream>

using namespace std;

bool isEven(int a) {
	int tmp = a / 2;
	if (a - tmp * 2 == 0) return true;
	else return false;
}

int main() {
	int a = 0;
	cout << "Input a: ";
	cin >> a;
	if (isEven(a) == true) cout << "True";
	else cout << "False";
	return 0;
}