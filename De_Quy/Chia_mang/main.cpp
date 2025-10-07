#include <iostream>

using namespace std;

int X[100] = {0,};
int used[100] = { 0, };
int used1[100] = { 0, };


int calSum(int a[], int n) {
	int sum = 0;
	for (int i = 0; i < n; i++) {
		sum += a[i];
	}
	return sum;
}

void mark(int n) {
	for (int i = 0; i < n; i++) {
		cout << X[i] << endl;
	}
}

int try1(int a[], int n, int i, int sum, int idx) {
	static int cnt = 0;
	for (int k = idx; k < n; k++) {
		if (a[k] <= sum && !used1[a[k]] && !used[k]) {
			X[i] = a[k];
			used1[a[k]] = 1;
			used[k] = 1;
			if (sum - a[k] == 0) {
				cnt++;
			}
			else {
				try1(a, n, i + 1, sum - a[k], k + 1);
			}
			used[k] = 0;
			used1[a[k]] = 0;
		}
	}
	return cnt;
}

int main() {
	int n = 0;
	int k = 0;
	cin >> n >> k;
	int a[100]{};
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i <= calSum(a, n); i++) {
		if (try1(a, n, 0, i, 0) == k) {
			cout << 1 << endl;
			return 0;
		}
	}
	cout << 0 << endl;
	return 0;
}