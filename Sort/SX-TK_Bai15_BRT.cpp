#include <bits/stdc++.h>
#include <algorithm>
#define MAX 1000000
using namespace std;

void input(int a[], int &n){
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		cin >> a[i];
	}
}

void findMin(int a[], int n){
	int min_dis = 2e9;
	int cnt = 0;
	sort(a, a+n);
	for(int i = 0 ; i < n-1 ; i++){
		if((a[i+1] - a[i]) < min_dis){
			min_dis = a[i+1] - a[i];
			cnt = 1;
		}
		else if((a[i+1] - a[i]) == min_dis) cnt++;
	}
	cout << min_dis << " " << cnt;
}

int main(){
	int n;
	int a[MAX];
	input(a, n);
	findMin(a, n);
	return 0;
}
