#include <iostream>
#define MAX 100

using namespace std;

void input2DArray(double a[][MAX], int& m, int& n) {
	cout << "Input row, col: ";
	cin >> m >> n;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
}

void print2DArray(double a[][MAX], int m, int n) {
	for (int i = 0; i < m;i++) {
		for (int j = 0; j < n; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}

void matrixMultiplication(double a[][MAX], double b[][MAX], double result[][MAX], int m, int n, int p) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < p; j++) {
			for (int k = 0; k < n; k++) {
				cout << a[i][k] * b[k][j] << endl;
				result[i][j] += a[i][k] * b[k][j];
			}
		}
	}
}
	

int main() {
	int m = 0;
	int n = 0;
	int p = 0;
	double a[MAX][MAX];
	double b[MAX][MAX];
	double result[MAX][MAX] = { 0 };
	cout << "Array A:" << endl;
	input2DArray(a, m, n);
	cout << "Array B:" << endl;
	input2DArray(b, n, p);
	matrixMultiplication(a, b, result, m, n, p);
	print2DArray(result, m, p);
	return 0;
}