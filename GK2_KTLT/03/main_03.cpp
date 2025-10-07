#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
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

void chuyen_vi_ma_tran(int** a, int n) {
	int b[MAX_SIZE][MAX_SIZE]{};
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			b[i][j] = a[j][i];
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			a[i][j] = b[i][j];
		}
	}
}

int chuan_mot_ma_tran(int** c, int n) {
	int sum = 0;
	int tmp = 0;
	int max = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			tmp += c[j][i];
		}
		sum += abs(tmp);
		tmp = 0;
		if (sum > max) max = sum;
		sum = 0;
	}
	return max;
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

	int temp = fscanf(in, "%d", &n);

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n;j++) {
			temp = fscanf(in, "%d", &a[i][j]);
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n;j++) {
			temp = fscanf(in, "%d", &b[i][j]);
		}
	}

	chuyen_vi_ma_tran(b, n);

	nhan_hai_ma_tran(a, b, c, n);

	fprintf(out, "%d", chuan_mot_ma_tran(c, n));

	freeMatrix(a, n);
	freeMatrix(b, n);
	freeMatrix(c, n);

	fclose(in);
	fclose(out);
	return 0;
}