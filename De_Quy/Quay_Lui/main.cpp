#include <iostream>

using namespace std;

int N, X[100], K;
bool used[100] = { false, };

void print1() {
	for (int i = 1; i <= K; i++) {
		cout << X[i];
	}
	cout << endl;
}

// Tim to hop chap K cua N
void Try1(int i) {
	for (int j = X[i - 1] + 1; j <= N - K + i; j++) {
		X[i] = j;
		if (i == K) {
			print1();
		}
		else {
			Try1(i + 1);
		}
	}
}

void print2() {
	for (int i = 1; i <= N; i++) {
		cout << X[i];
	}
	cout << endl;
}

// Sinh hoan vi N phan tu
void Try2(int i) {
	for (int j = 1; j <= N; j++) {
		if (!used[j]) {
			X[i] = j;
			used[j] = true;
			if (i == N) {
				print2();
			}
			else {
				Try2(i + 1);
			}
			used[j] = false;
		}
	}
}

bool cot[100], d1[100], d2[100];

// Tim N quan hau


int main() {
	cin >> N >> K;
	X[0] = 0;
	Try2(1);
	return 0;
}