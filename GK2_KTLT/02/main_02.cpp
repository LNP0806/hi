#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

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
	int temp = fscanf(in, "%d %d", &n, &k);
	int cnt = 0;

	int* a = new int[n];
	if (a == NULL) {
		cout << "Can't allocate dynamic!" << endl;
		return 0;
	}
	
	for (int i = 0; i < n; i++) {
		temp = fscanf(in, "%d", &a[i]);
		for (int j = 0; j <= i; j++) {
			if (cnt > k) {
				fclose(in);
				return 0;
			}
			fprintf(out, "%d ", a[i]);
			cnt++;
		}
	}

	delete[] a;

	fclose(out);
	fclose(in);
	return 0;
}