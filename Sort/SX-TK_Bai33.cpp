#include <bits/stdc++.h>
#include <algorithm>
#define MAX 200000
using namespace std;

void input(unsigned int a[], unsigned int &n){
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		cin >> a[i];
	}
}

int dem(unsigned int a[], unsigned int n){
	int cnt = 1;
	sort(a, a+n);
	for(int i = 0 ; i < n-1 ; i++){
		if(a[i+1] > a[i]) cnt++;
	}
	return cnt;
}

int main(){
	unsigned int n;
	unsigned int a[MAX];
	input(a, n);
	cout << dem(a, n);
	return 0;
}
