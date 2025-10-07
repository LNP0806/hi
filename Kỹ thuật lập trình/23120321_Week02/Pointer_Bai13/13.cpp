#include <iostream>

using namespace std;

void f2(int* p, int n) {
	p = new int[12];
	*(p + 5) = 7;
}

int main() {
	int* p;
	int n;
	cin >> n;
	// Gia su nhap n=10
	p = new int[n];
	*(p + 5) = 5;
	cout << *(p + 5) << endl;
	f2(p, n);
	cout << *(p + 5) << endl;
	delete[] p;
	return 0;
}