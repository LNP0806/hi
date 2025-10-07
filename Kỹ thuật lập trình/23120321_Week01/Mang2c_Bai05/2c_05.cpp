#include <iostream>
#define MAX 50

using namespace std;

void input2DArray(int a[][MAX], int& n) {
	cout << "Input n: ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
}

bool isDiagonalMatrix(int a[][MAX], int n) {
	for (int i = 0; i < n; i++) {
		if (a[i][i] == 0) return false;
		for (int j = 0; j < n; j++) {
			if (j != i && a[i][j] != 0) return false;
		}
	}
	return true;
}

bool isUpperTriangularMatrix(int a[][MAX], int n) {
	if (isDiagonalMatrix(a, n)) return false;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (a[i][j] != 0) return false;
		}
	}
	return true;
}

bool isLowerTriangularlMatrix(int a[][MAX], int n) {
	if (isDiagonalMatrix(a, n)) return false;
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			if (a[i][j] != 0) return false;
		}
	}
	return true;
}

int main() {
	int n = 0;
	int a[MAX][MAX];
	input2DArray(a, n);
	if (isDiagonalMatrix(a, n)) cout << "Matrix is Diagonal Matrix!";
	else cout << "Matrix is not Diagonal Matrix!";
	cout << endl;

	if(isUpperTriangularMatrix(a, n)) cout << "Matrix is Upper Triangular Matrix!";
	else cout << "Matrix is not Upper Triangular Matrix!";
	cout << endl;

	if(isLowerTriangularlMatrix(a, n)) cout << "Matrix is Lower Triangular Matrix!";
	else cout << "Matrix is not Lower Triangular Matrix!";

	return 0;
}