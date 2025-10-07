#include <iostream>
#define MAX 500

using namespace std;

void input2DArray(int a[][MAX], int& m, int& n) {
	cout << "Input m, n: ";
	cin >> m >> n;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
}

void print2DArray(int a[][MAX], int m, int n) {
	for (int i = 0; i < m;i++) {
		for (int j = 0; j < n; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}

int main() {
	int m = 0;
	int n = 0;
	int a[MAX][MAX];
	input2DArray(a, m, n);
	print2DArray(a, m, n);
	return 0;
}