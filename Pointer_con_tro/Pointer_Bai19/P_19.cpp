#include <iostream>
#define MAX 100

using namespace std;

void input2DArr(int** A, int& m, int& n) {
	cout << "Input m, n: ";
	cin >> m >> n;
	for (int i = 0; i < m; i++) {
		*(A + i) = new int[n];
		for (int j = 0; j < n; j++) {
			cin >> A[i][j];
		}
	}
}

void print2DArr(int** A, int& m, int& n) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << A[i][j] << " ";
		}
		cout << endl;
	}
}

int** ptr = new int* [MAX];

int** findLargestSubMatrix(int** A, int m, int n, int& m_sub, int& n_sub) {

}

int main() {
	int** A = new int* [MAX];

	int m = 0;
	int n = 0;
	int m_sub = 0;
	int n_sub = 0;
	input2DArr(A, m, n);
	findLargestSubMatrix(A, m, n, m_sub, n_sub);
	print2DArr(ptr, m_sub, n_sub);

	for (int i = 0; i < m_sub; i++) {
		delete[] ptr[i];
	}
	delete ptr;

	for (int i = 0; i < m; i++) {
		delete[] A[i];
	}
	delete A;
	return 0;
}