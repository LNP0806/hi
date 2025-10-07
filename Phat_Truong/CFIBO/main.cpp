#include <iostream>

using namespace std;

void findFibo(unsigned long long fi[], int &size) {
	fi[0] = 0;
	fi[1] = 1;
	for (int i = 2; i < 100; i++) {
		fi[i] = fi[i - 1] + fi[i - 2];
		if (fi[i] > 20000000000) {
			size = i;
			break;
		}
	}
}

int countFibo(unsigned long long f[], int size, unsigned long long a, unsigned long long b) {
	int cnt = 0;
	for (int i = 0; i < size; i++) {
		if (f[i] >= a && f[i] <= b) cnt++;
		if (f[i] > b) break;
	}
	return cnt;
}


int main() {
	unsigned long long a = 0;
	unsigned long long b = 0;
	cout << "Input [a;b]: ";
	cin >> a >> b;
	int size = 0;
	unsigned long long FIBO[100];
	findFibo(FIBO, size);
	cout << "Nums of Fibo from a to b is: ";
	cout << countFibo(FIBO, size, a, b);
	return 0;
}