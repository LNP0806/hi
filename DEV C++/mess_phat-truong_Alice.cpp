#include <iostream>

using namespace std;

void NhapMang(int a[] , int &n){
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		cin >> a[i];
	}
}

int main(){
	int n;
	int a[n];
	NhapMang(a,n);
	int sum , max = 0 , mark;	
	for(int i = 0 ; i < n ; i++){
		mark = 0;
		sum = 0;
		for(int j = i + 1 ; j < n ; j++){
			if(a[j] == a[i]){
				mark = j;
				cout << mark << " ";
				if(a[j + 1] == a[i]) continue;
				else break;
			}
		}
		for(int j = i ; j <= mark ; j++) sum += a[j];
		if(sum > max) max = sum;
	}
	cout << max << endl;
	return 0;
}
