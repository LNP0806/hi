#include <iostream>

using namespace std;

int countDivisible(int N, int k) {
	int cnt = 0;
	for (int i = 1; i <= N; i++) {
		if (i % k == 0) cnt++;
	}
	return cnt;
}

int main() {
	int n = 0;
	int k = 0;
	cout << "Input n, k: ";
	cin >> n >> k;
	cout << countDivisible(n, k);
	return 0;
}