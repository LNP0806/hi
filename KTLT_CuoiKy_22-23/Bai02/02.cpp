#include <iostream>

using namespace std;

int** createMatrix(int n, int a, int b, int c) {
	int** mat = new int*[n];
	int check = 0;
	for (int i = 0; i < n; i++) {
		if ((i + 1) % 3 == 0) {
			check = c;
		}
		else if ((i + 1) % 2 == 0) {
			check = b;
		}
		else {
			check = a;
		}
		mat[i] = new int[check];
		if (i % 2 == 0) {
			int mark = 0;
			for (int j = check; j > 0; j--) {
				if (mark == 0) {
					mat[i][check - j] = -j;
					mark = 1;
				}
				else {
					mat[i][check - j] = j;
					mark = 0;
				}
			}
		}
		else {
			int mark = 0;
			for (int j = check; j > 0; j--) {
				if (mark != 0) {
					mat[i][check - j] = -j;
					mark = 0;
				}
				else {
					mat[i][check - j] = j;
					mark = 1;
				}
			}
		}
	}
	return mat;
}

void print(int** mat, int n, int a, int b, int c) {
	int check = 0;
	for (int i = 0; i < n; i++) {
		if ((i + 1) % 3 == 0) {
			check = c;
		}
		else if ((i + 1) % 2 == 0) {
			check = b;
		}
		else {
			check = a;
		}
		for (int j = 0; j < check; j++) {
			cout << mat[i][j] << " ";
		}
		cout << endl;
	}
}

int main() {
	int n = 0;
	int a = 0;
	int b = 0;
	int c = 0;
	cout << "Input n, a, b, c: ";
	cin >> n >> a >> b >> c;
	int** mat = createMatrix(n, a, b, c);
	print(mat, n, a, b, c);
	return 0;
}