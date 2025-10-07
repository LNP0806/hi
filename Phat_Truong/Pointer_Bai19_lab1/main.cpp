#include <iostream>
#define MAX 100

using namespace std;

void print2Arr(int** A, int m, int n) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << A[i][j] << " ";
		}
		cout << endl;
	}
}

int** MaxSum;
int** A;

int** findMaxSum(int** A, int m, int n, int& m_sub, int& n_sub) {
	int sum = 0;
	int sum_max = INT_MIN;
	int row = 0;
	int col = 0;
	int tmp = 0;
	int temp = 0;
	for (int i = 1; i <= m; i++) {
		for (int j = 1; j <= n; j++) {
			for (int r = temp; r < i + temp; r++) {
				for (int c = tmp; c < j + tmp; c++) {
					sum += A[r][c];
				}
			}
			if (sum > sum_max) {
				sum_max = sum;
				sum = 0;
				m_sub = i;
				n_sub = j;
				row = temp;
				col = tmp;
			}
			sum = 0;
			if (tmp + j < n) {
				tmp++;
				j--;
				continue;
			}
			tmp = 0;

			if (temp + i < m) {
				temp++;
				j--;
				continue;
			}
			temp = 0;

		}
	}
	MaxSum = new int* [m_sub];
	for (int i = 0; i < m; i++) {
		*(MaxSum + i) = new int[n_sub];
	}
	for (int i = 0; i < m_sub; i++) {
		for (int j = 0; j < n_sub; j++) {
			MaxSum[i][j] = A[i + row][j + col];
		}
	}
	return MaxSum;
}

int main() {
	int m = 0;
	int n = 0;
	int m_sub = 0;
	int n_sub = 0;
	cout << "Input m, n: ";
	cin >> m >> n;

	A = new int* [m];
	for (int i = 0; i < m; i++) {
		*(A + i) = new int[n];
	}

	for (int i = 0; i < m;i++) {
		for (int j = 0; j < n; j++) {
			cin >> A[i][j];
		}
	}

	findMaxSum(A, m, n, m_sub, n_sub);

	print2Arr(MaxSum, m_sub, n_sub);

	for (int i = 0; i < m; i++) {
		delete[] A[i];
	}
	delete A;

	for (int i = 0; i < m_sub; i++) {
		delete[] MaxSum[i];
	}
	delete MaxSum;
	return 0;
}