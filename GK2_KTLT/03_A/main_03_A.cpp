#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <iomanip>
#include <cmath>
#define MAX_SIZE 5

using namespace std;

void nhan_hai_ma_tran(int** a, int** b, int** c, int n) {
	int sum = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			for (int k = 0; k < n; k++) {
				sum += (a[i][k] * b[k][j]);
			}
			c[i][j] = sum;
			sum = 0;
		}
	}
}

void print(int** a, int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}

double chuan_hoa(int** c, int n) {
	double sum = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			sum += c[i][j] * c[i][j];
		}
	}
	return sqrt(sum);
}

void freeMatrix(int** a, int n) {
	for (int i = 0; i < n; i++) {
		delete[] a[i];
	}
	delete[] a;
}

int main() {
	FILE* in = fopen("input.txt", "r");
	FILE* out = fopen("output.txt", "w");

	if (in == NULL) {
		cout << "Can't open file!" << endl;
		return 0;
	}

	if (out == NULL) {
		cout << "Can't open file!" << endl;
		fclose(in);
		return 0;
	}

	int n = 0;
	int temp = fscanf(in, "%d", &n);

	int** a = new int* [n];
	if (a == NULL) {
		cout << "Can't allocate dynamic!" << endl;
		return 0;
	}
	for (int i = 0; i < n; i++) {
		a[i] = new int[n];
		if (a[i] == NULL) {
			cout << "Can't allocate dynamic!" << endl;
			return 0;
		}
	}
	

	int** b = new int* [n];
	if (b == NULL) {
		cout << "Can't allocate dynamic!" << endl;
		return 0;
	}
	for (int i = 0; i < n; i++) {
		b[i] = new int[n];
		if (b[i] == NULL) {
			cout << "Can't allocate dynamic!" << endl;
			return 0;
		}
	}
	

	int** c = new int* [n];
	if (c == NULL) {
		cout << "Can't allocate dynamic!" << endl;
		return 0;
	}
	for (int i = 0; i < n; i++) {
		c[i] = new int[n];
		if (c[i] == NULL) {
			cout << "Can't allocate dynamic!" << endl;
			return 0;
		}
	}
	

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			temp = fscanf(in, "%d", &a[i][j]);
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			temp = fscanf(in, "%d", &b[i][j]);
		}
	}

	nhan_hai_ma_tran(a, b, c, n);

	fprintf(out, "%lf", chuan_hoa(c, n));

	freeMatrix(a, n);
	freeMatrix(b, n);
	freeMatrix(c, n);

	fclose(in);
	fclose(out);
	return 0;
}