#include <iostream>

using namespace std;

int CheckPrime(int x){
	int count=0;
	if(x>=2){
		for(int i=1 ; i<=x ; i++){
			if(x%i==0){
				count++;
			}
		}
	}
	if(count==2){
		return 1;
	} else return 0;
}

void NhapMang(int arr[], int n){
	for(int i=0 ; i<=n ; i++) cin >> arr[i];
}

int main(){
	int n;
	cout << "Nhap so luong so: "; cin >> n;
	int count=0;
	int DaySo[n];
	for(int i=0 ; i<=n-1 ; i++){
		cout << "Nhap so " << i+1 << ": ";
		cin >> DaySo[i];
	}
	for(int i=0 ; i<=n-1 ; i++){
		if(CheckPrime(DaySo[i])==1){
			count++;
		}
	}
	cout << "So luong so nguyen to: " << count << endl;
	return 0;
}
