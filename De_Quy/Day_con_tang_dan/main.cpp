#include <iostream>

using namespace std;

int used[100] = { 0, };
int X[100] = { -1, };
int Y[100][100] = { 0, };
int mark[100] = { 0, };
int cnt = 0;

void copy(int c) {
	mark[cnt] = c - 1;
	for (int j = 1; j < c; j++) {
		Y[cnt][j - 1] = X[j];
	}
	cnt++;
}

void try1(int a[], int n, int i, int idx) {
	for (int j = idx; j < n; j++) {
		if (!used[j] && X[i - 1] < a[j]) {
			X[i] = a[j];
			used[j] = 1;
			if (i > 1) {
				copy(i + 1);
			}
			try1(a, n, i + 1, j + 1);
			used[j] = 0;
		}
	}
}

int main() {
	int n = 0;
	int a[100]{};
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	try1(a, n, 1, 0);
	for (int i = 0; i < cnt; i++) {
		for (int j = 0; j < mark[i]; j++) {
			cout << Y[i][j] << " ";
		}
		cout << endl;
	}
	return 0;
}