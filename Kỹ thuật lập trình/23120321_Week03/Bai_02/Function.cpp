#include "my_lib.h"

void inputMatrix(int**& a, int& m, int& n) {
	cout << "Input m: ";
	cin >> m;
	cout << "Input n: ";
	cin >> n;
	a = new int* [m];
	for (int i = 0; i < m; i++) {
		*(a + i) = new int[n];
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
}

void generateRandomMatrix(int**& a, int& m, int& n) {
	cout << "Input m: ";
	cin >> m;
	cout << "Input n: ";
	cin >> n;
	srand(time(NULL));
	a = new int* [m];
	for (int i = 0; i < m; i++) {
		*(a + i) = new int[n];
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			a[i][j] = rand() % 100 + 1;
		}
	}
}

void printMatrix(int** a, int m, int n) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}

int** calculateProductMatrix(int* a, int* b, int na, int nb) {
	int** ptr = new int* [na];
	for (int i = 0; i < na; i++) {
		*(ptr + i) = new int[nb];
	}
	for (int i = 0; i < na; i++) {
		for (int j = 0; j < nb; j++) {
			ptr[i][j] = *(a + i) * *(b + j);
		}
	}
	
	return ptr;
}

void swap(int* x, int* y) {
	int tmp = *x;
	*x = *y;
	*y = tmp;
}

void swapRows(int** a, int firstRow, int secondRow) {
	int* tmp = *(a + firstRow);
	*(a + firstRow - 1) = *(a + secondRow - 1);
	*(a + secondRow - 1) = tmp;
}

void swapColumns(int** a, int firstCol, int secondCol, int m) {
	for (int i = 0; i < m; i++) {
		swap(a[i][firstCol - 1], a[i][secondCol - 1]);
	}
}

int** transposeMatrix(int** a, int m, int n) {
	int** ptr = new int* [n];
	for (int i = 0; i < n; i++) {
		*(ptr + i) = new int[m];
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			ptr[i][j] = a[j][i];
		}
	}
	return ptr;
}

int** concatenateMatricesByRow(int** a, int** b, int m, int n) {
	int** ptr = new int* [m];
	for (int i = 0; i < m; i++) {
		*(ptr + i) = new int[2 * n];
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < 2 * n; j++) {
			if (j >= n) {
				ptr[i][j] = b[i][j - n];
			}
			else {
				ptr[i][j] = a[i][j];
			}
		}
	}
	return ptr;
}

int** concatenateMatricesByCol(int** a, int** b, int m, int n) {
	int** ptr = new int* [2 * m];
	for (int i = 0; i < 2 * m; i++) {
		*(ptr + i) = new int[n];
	}
	for (int i = 0; i < 2 * m; i++) {
		for (int j = 0; j < n; j++) {
			if (i >= m) {
				ptr[i][j] = b[i-m][j];
			}
			else {
				ptr[i][j] = a[i][j];
			}
		}
	}
	return ptr;
}

int** multiplyMatrices(int** a, int** b, int ma, int na, int mb, int nb) {
	int** ptr = new int* [ma];
	for (int i = 0; i < ma; i++) {
		*(ptr + i) = new int[nb];
	}
	int sum = 0;
	for (int i = 0; i < ma; i++) {
		for (int j = 0; j < nb;j++) {
			for (int k = 0; k < na; k++) {
				sum += a[i][k] * b[k][j];
			}
			ptr[i][j] = sum;
			sum = 0;
		}
	}
	return ptr;
}

int** findLargestSubmatrix(int** A, int m, int n, int& m_sub, int& n_sub) {
	int** MaxSum = NULL;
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
	for (int i = 0; i < m_sub; i++) {
		*(MaxSum + i) = new int[n_sub];
	}
	for (int i = 0; i < m_sub; i++) {
		for (int j = 0; j < n_sub; j++) {
			MaxSum[i][j] = A[i + row][j + col];
		}
	}
	return MaxSum;
}

void inputArray(int*& a, int& n) {
	cout << "Input n: ";
	cin >> n;

	a = new int[n];

	for (int i = 0; i < n;i++) {
		cin >> *(a + i);
	}
}

void printMenu(int& selection) {
	cout << "\tMenu" << endl;
	cout << "0. End" << endl;
	cout << "1. Generate Random Matrix" << endl;
	cout << "2. Print Matrix" << endl;
	cout << "3. Calculate Product Matrix" << endl;
	cout << "4. Swap Rows or Columns" << endl;
	cout << "5. Transpose Matrix" << endl;
	cout << "6. Concatenate Matrices" << endl;
	cout << "7. Multiply Matrices" << endl;
	cout << "8. Find Largest Sum Subarray" << endl;
	cout << "Your Selection: ";
	cin >> selection;
}

