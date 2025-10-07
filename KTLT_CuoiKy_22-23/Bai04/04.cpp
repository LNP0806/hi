#include <iostream>

using namespace std;

int used[7] = { 0, };
int X[7];
int max_cnt = 0;
char mark[100][100] = { '\0', };
int tmp = 0;

void inkq(int n, int tmp) {
	for (int i = 0; i < n; i++) {
		mark[tmp][i] = (char)(X[i + 1] + '0');
	}
	if (n > max_cnt) {
		max_cnt = n;
	}
}

void print(int price[],int n, int m, int idx) {
	for (int i = idx; i <= 6; i++) {
		if (!used[i] && price[i-1] <= m) {
			X[n] = i - 1;
			used[i] = 1;
			if (m - price[i - 1] == 0) {
				inkq(n, tmp);
				tmp++;
			}
			else {
				print(price, n + 1, m - price[i - 1], i + 1);
			}
			used[i] = 0;
		}
	}
}

int main() {
	int price[] = { 5, 7, 1, 8, 1, 2 };
	int m = 0;
	cin >> m;
	int n = 1;
	print(price, n, m, 1);
	for (int i = 0; i < tmp; i++) {
		if (strlen(mark[i]) == max_cnt) {
			for (int j = 0; j < strlen(mark[i]); j++) {
				cout << mark[i][j] << " ";
			}
			cout << endl;
		}
	}
	return 0;
}