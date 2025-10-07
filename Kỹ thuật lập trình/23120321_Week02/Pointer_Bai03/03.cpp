#include <iostream>

using namespace std;

int main() {
	int x, * p1, * p2;
	x = 1;
	p1 = new int;
	*p1 = 5;
	p2 = new int;
	*p2 = 3;
	cout << "x = " << x << endl;
	cout << "p1 = " << *p1 << endl;
	cout << "p2 = " << *p2 << endl;
	x = *p2;
	p1 = &x;
	cout << "x = " << x << endl;
	cout << "p1 = " << *p1 << endl;
	cout << "p2 = " << *p2 << endl;
	p1 = NULL;
//	cout << "p1 = " << *p1 << endl;
	p2 = 0;
//	cout << "p2 = " << *p2 << endl;
	system("pause");
	return 0;
}