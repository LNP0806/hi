#include <iostream>
#include <vector>

using namespace std;

using ll = long long;

void scan(vector<ll>& v) {
	ll n = 0;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int x; cin >> x;
		v.push_back(x);
	}
}

void findMax(vector<ll> v, ll &max1, ll &max2) {
	max1 = max2 = INT_MIN;
	for (int i = 0; i < v.size(); i++) {
		if (v[i] > max1) {
			max2 = max1;
			max1 = v[i];
			continue;
		}
		if (v[i] > max2) {
			max2 = v[i];
		}
	}
}

void findMin(vector<ll> v, ll& min1, ll& min2) {
	min1 = min2 = INT_MAX;
	for (int i = 0; i < v.size(); i++) {
		if (v[i] < min1) {
			min2 = min1;
			min1 = v[i];
			continue;
		}
		if (v[i] < min2) {
			min2 = v[i];
		}
	}
}

int main() {
	ll t = 0;
	cin >> t;

	for (int i = 0; i < t; i++) {
		vector<ll> v;
		scan(v);
		ll max1, max2, min1, min2;
		findMax(v, max1, max2);
		findMin(v, min1, min2);
		cout << max1 - min1 + max2 - min2 << endl;
	}
	
	return 0;
}