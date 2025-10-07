#include <iostream>

using namespace std;

int used[100] = { 0, };
int min_cnt = 2000000000;

void try1(int a[], int n, int k, int i, int idx) {
	for (int j = idx; j < n; j++) {
		if (!used[j] && a[j] <= k) {
			used[j] = 1;
			if (k - a[j] == 0) {
				if (i + 1 < min_cnt) {
					min_cnt = i + 1;
				}
			}
			else {
				try1(a, n, k - a[j], i + 1, j + 1);
			}
			used[j] = 0;
		}
	}
}

int main() {
	int n = 0;
	int k = 0;
	int a[100]{};
	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	try1(a, n, k, 0, 0);
	if (min_cnt == 2000000000) {
		cout << -1 << endl;
		return 0;
	}
	cout << min_cnt << endl;
	return 0;
}