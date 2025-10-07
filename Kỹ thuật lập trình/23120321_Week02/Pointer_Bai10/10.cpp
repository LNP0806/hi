#include <iostream>

using namespace std;

int main() {
	int x = 10;
	const int* p1;
	p1 = &x;
	cout << *p1 << endl;
	x = 100;
	cout << *p1 << endl;
	//*p1 = 1000;
	cout << *p1 << endl;
	return 0;
}