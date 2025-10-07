#include <iostream>

using namespace std;

int main() {
	int** p;
	int m;
	int n;
	cin >> m;
	cin >> n;
	p = new int*[m];
	for (int i = 0; i < m; i++) {
		p[i] = new int[n];
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			p[i][j] = i * n + j;
		}
	}

	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << endl;
		}
	}

	// Gia su nhap m=5, n=10
	cout << **p << endl;
	cout << **(p + 2) << endl;
	cout << *(*(p + 2) + 1) << endl;
	cout << *(p + 3);

	for (int i = 0; i < m; i++) {
		delete[] p[i];
	}
	delete p;
	return 0;
}