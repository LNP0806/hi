#include <iostream>
#define MAX 100
using namespace std;

int a[MAX][2];
int field[MAX][MAX] = { 0 };

int main() {
	int m = 0;
	int n = 0;
	cout << "Input m, n: ";
	cin >> m >> n;

	int k = 0;
	cout << "Input k: ";
	cin >> k;

	int x = 0, y = 0;
	for (int i = 0; i < k; i++) {
		cin >> x >> y;
		a[i][0] = x - 1;
		a[i][1] = y - 1;
	}

	for (int i = 0; i < k; i++) {
		int tmp1 = 0;
		int tmp2 = 0;
		if (a[i][0] - 2 < 0) tmp1 = 0;
		else tmp1 = a[i][0] - 2;
		if (a[i][0] + 3 >= m) tmp2 = m;
		else tmp2 = a[i][0] + 3;

		int temp1 = 0;
		int temp2 = 0;
		if (a[i][1] - 2 < 0) temp1 = 0;
		else temp1 = a[i][1] - 2;
		if (a[i][1] + 3 >= n) temp2 = n;
		else temp2 = a[i][1] + 3;
		for (int r = tmp1; r < tmp2; r++) {
			for (int c = temp1; c < temp2; c++) {
				field[r][c] = 1;
			}
		}
	}
	int cnt = 0;
	for (int r = 0; r < m; r++) {
		for (int c = 0; c < n; c++) {
			if (field[r][c] == 0) {
				cnt++;
			}
		}
	}

	cout << cnt;
	return 0;
}