#include <iostream>

using namespace std;

int main() {
	int* a;
	int x;
	cout << "x=";
	cin >> x;
	a = new int[x];
	for (int i = 0; i < x; i++) {
		a[i] = i * 10;
		cout << i << " " << a + i << endl;
	}
	cout << "a=" << a << endl;
	cout << "a=" << *a << endl;
	cout << "a+1=" << a + 1 << endl;
	cout << "a+5=" << *(a + 5) << endl;
	delete[] a;
	return 0;
}