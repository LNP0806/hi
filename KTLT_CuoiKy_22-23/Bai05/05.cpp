#include <iostream>

using namespace std;

void testing(int* a, int* b) {
	*a = *a + *b;
	*b = *a - *b;
	*a = *a - *b;
}

int main() {
	int x = 5;
	int y = 10;
	testing(&x, &y);
	cout << x << endl;
	y = y - 2;
	int* z = &y;
	z++;
	cout << --y << endl;
	cout << *z << endl;
	cout << &z << endl;
	cout << --z << endl;
	cout << &y << endl;
	return 0;
}