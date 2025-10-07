#include <iostream>
#define MAX 500

using namespace std;

void NhapMang(int a[], int &n){
	cin >> n;
	for(int i = 0 ; i < n ; i++) cin >> a[i];
}

int TimUocLonNhat(int a, int b){
	if(a > b){
		for(int i = b ; i >= 1 ; i--){
			if(a % i == 0 && b % i == 0) return i;
		}
	}
	else{
		for(int i = a ; i >= 1 ; i--){
			if(a % i == 0 && b % i == 0) return i;
		}
	}
}

int main(){
	int a[MAX];
	int n;
	NhapMang(a, n);
	int max = 0;
	for(int i = 0 ; i < n ; i++){
		for(int j = 0 ; j < n ; j++){
			if(i == j) continue;
			if(TimUocLonNhat(a[i], a[j]) > max) max = TimUocLonNhat(a[i], a[j]);
		}
	}
	cout << max << endl;
	return 0;
}
