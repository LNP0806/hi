#include <iostream>
#define MAX 100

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
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}

void matrixSum(int a[][MAX], int b[][MAX], int result[][MAX], int m, int n) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			result[i][j] = a[i][j] + b[i][j];
		}
	}
}

int main() {
	int m = 0;
	int n = 0;
	int a[MAX][MAX];
	int b[MAX][MAX];
	int result[MAX][MAX];
	input2DArray(a, m, n);
	input2DArray(b, m, n);
	matrixSum(a, b, result, m, n);
	print2DArray(result, m, n);
	return 0;
}