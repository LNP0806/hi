#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int calSum(int num) {
	int sum = 0;
	while (num != 0) {
		sum += num % 10;
		num /= 10;
	}
	return sum;
}

bool cmp(int a, int b) {
	if (calSum(a) > calSum(b)) return true;
	if (calSum(a) < calSum(b)) return false;
	if (a > b) return true;
	if (a < b) return false;
}

vector<int> sortList(int a[], int n) {
	vector<int> l;
	for (int i = 0; i < n; i++) {
		l.push_back(a[i]);
	}

	sort(l.begin(), l.end(), cmp);

	return l;
}

int main() {
	int n = 0;
	int a[1000];

	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	vector<int> l = sortList(a, n);

	for (int i = 0; i < l.size(); i++) {
		cout << l[i] << " ";
	}
	cout << endl;

	return 0;
}