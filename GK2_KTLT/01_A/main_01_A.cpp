#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

bool kiem_tra_so_nguyen_to_cung_nhau(int a, int b) {
	if (a % 2 == 0 && b % 2 == 0) {
		return false;
	}
	for (int i = 3; i <= a; i += 2) {
		if (a % i == 0 && b % i == 0) {
			return false;
		}
	}
	return true;
}

bool checkSameNum(int* a, int n, int num) {
	for (int i = 0; i < n; i++) {
		if (a[i] == num) return true;
	}
	return false;
}

int main() {
	FILE* in = fopen("input.txt", "r");
	if (in == NULL) {
		cout << "Can't open file!" << endl;
		return 0;
	}

	FILE* out = fopen("output.txt", "w");
	if (out == NULL) {
		cout << "Can't open file!" << endl;
		fclose(in);
		return 0;
	}
	
	int n = 0;
	int k = 0;
	int cnt = 0;
	int temp = fscanf(in, "%d %d", &n, &k);
	int* a = new int[n];
	if (a == NULL) {
		cout << "Can't allocate dynamic!" << endl;
		return 0;
	}
	for (int i = 0; i < n;i++) {
		temp = fscanf(in, "%d", &a[i]);
	}

	fprintf(out, "%d", cnt);

	delete[] a;
	fclose(in);
	fclose(out);
	return 0;
}