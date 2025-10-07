#include <bits/stdc++.h>
#include <algorithm>
using namespace std;

int main(){
	int n = 10;
	int a[n] = {3, 5, 7, 1, 2, 8, 6, 9, 4, 0};
	sort(a, a+n); // sap xep tang dan
//	sort(a, a+n, greater<int>());  sap xep giam dan
	// dem so luong phan tu khac nhau
	int cnt=1;
	for(int i = 0 ; i < n - 1 ; i++){
		if(a[i+1] > a[i]) cnt++;
	}
	for(int i = 0 ; i < n ; i++){
		cout << a[i] << " ";
	}
	cout << endl << cnt;
	return 0;
}
