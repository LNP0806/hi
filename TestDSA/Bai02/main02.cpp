#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>

#define ESP 1e-9

using namespace std;



bool isEqual(double a, double b) {
	if (abs(a - b) <= ESP) return true;
	else return false;
}

bool is3Sum(vector<double> a, int n, double k) {
	sort(a.begin(), a.end());
	for (int i = 0; i < n; i++) {
		int l = i + 1;
		int r = a.size() - 1;
		while (l < r) {
			if (isEqual(a[i] + a[l] + a[r], k)) return true;
			if (a[i] + a[l] + a[r] > k) r--;
			else l++;
		}
	}
	return false;
}

int main() {
	int n;
	vector<double> a;
	double k;

	cin >> n;
	for (int i = 0; i < n; i++) {
		double tmp;
		cin >> tmp;
		a.push_back(tmp);
	}
	cin >> k;

	cout << is3Sum(a, n, k);

	return 0;
}