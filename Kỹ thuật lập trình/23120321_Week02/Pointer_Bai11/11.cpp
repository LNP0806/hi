#include <iostream>

using namespace std;

int main() {
	int x = 10;
	int y = 5;
	int* const p = &x;
	cout << *p << endl;
	x = 1000;
	cout << *p << endl;
	*p = 10000;
	cout << *p;
	p = 7;
	cout << *p << endl;
	p = &y;
	cout << *p << endl;
	return 0;
}