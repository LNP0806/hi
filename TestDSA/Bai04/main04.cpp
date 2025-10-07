#include <iostream>
#include <vector>

using namespace std;

int lenSubArr(vector<int> a, int n, int k) {
	int max = INT_MIN;
	for (int i = 0; i < n - 1; i++) {
		int sum = a[i];
		int len = 1;
		for (int j = i + 1; j < n; j++) {
			if (sum + a[j] < k) {
				sum += a[j];;
				len++;
			}
			else {
				if (max < len) max = len;
				break;
			}
		}
	}
	return max;
}

int main() {
	vector<int> a;
	int n;
	int k;

	cin >> n;
	for (int i = 0; i < n; i++) {
		int tmp;
		cin >> tmp;
		a.push_back(tmp);
	}
	cin >> k;

	cout << lenSubArr(a, n, k);

	return 0;
}