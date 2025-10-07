#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#define MAX_SIZE 1000

using namespace std;

void sap_xep_tang_dan(int* a, int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (a[i] > a[j]) {
				int tmp = a[i];
				a[i] = a[j];
				a[j] = tmp;
			}
		}
	}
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
	int* a = new int[n];
	if (a == NULL) {
		cout << "Can't allocate dynamic!" << endl;
		return 0;
	}
	int* b = new int[n];
	if (b == NULL) {
		cout << "Can't allocate dynamic!" << endl;
		return 0;
	}
	int* c = new int[2*n];
	if (c == NULL) {
		cout << "Can't allocate dynamic!" << endl;
		return 0;
	}

	for (int i = 0; i < n; i++) {
		temp = fscanf(in, "%d", &a[i]);
	}

	sap_xep_tang_dan(a, n);
	int cnt = 0;
	for (int i = n - 1; i >= 0; i--) {
		b[cnt] = a[i];
		cnt++;
	}
	cnt = 0;

	for (int i = 0; i < n * 2; i++) {
		if (i % 2 == 0) {
			cnt = i / 2;
			c[i] = a[cnt];
		}
		else {
			c[i] = b[cnt];
		}
	}

	for (int i = 0; i < 2 * n; i++) {
		fprintf(out, "%d ", c[i]);
	}

	delete[] a;

	fclose(in);
	fclose(out);
	return 0;
}