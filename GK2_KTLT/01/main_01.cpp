#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#define MAX_SIZE 100

using namespace std;

bool checkSameNum(int* a, int n, int num) {
	for (int i = 0; i < n; i++) {
		if (a[i] == num) return true;
	}
	return false;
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
	int k = 0;
	int tmp = 0;
	int temp = fscanf(in, "%d %d", &n, &k);
	int* a = new int[n];
	if (a == NULL) {
		cout << "Can't allocate dynamic!" << endl;
		return 0;
	}
	for (int i = 0; i < n; i++) {
		temp = fscanf(in, "%d", &a[i]);
	}
	int check = 0;
	int cnt = 1;
	
	for (int i = 0; i < n; i++) {
		if (checkSameNum(a, i, a[i]) == true) continue;
		for (int j = i + 1;j < n; j++) {
			if (a[j] == a[i]) cnt++;
		}
		if (cnt >= k) {
			fprintf(out, "%d ", a[i]);
			check = 1;
		}
		cnt = 1;
	}
	if (check == 0) fprintf(out, "%d\n", -1);

	delete[] a;
	fclose(out);
	fclose(in);
	return 0;
}