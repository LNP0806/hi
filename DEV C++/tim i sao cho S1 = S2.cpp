#include <iostream>

using namespace std;

void NhapMang(int arr[], int n){
	for(int i=0 ; i<n ; i++){
		cout << "Nhap so " << i+1 << ": ";
		cin >> arr[i];
	}
}

int Sum1(int arr[] , int n , int &a){
	a=0;
	for(int i=0 ; i<=n ; i++){
		a+=arr[i];
	}
	return a;
}

int Sum2(int arr[] , int n , int x , int &a){
	a=0;
	for(int i=n+1 ; i<x ; i++){
		a+=arr[i];
	}
	return a;
}

int main(){
	int n;
	cout << "Nhap so luong phan tu: "; cin >> n;
	int num[n];
	int count=0;
	int sum1, sum2;
	NhapMang(num,n);
	for(int i=1 ; i<n ; i++){
		Sum1(num,i-1,sum1);
		Sum2(num,i-1,n,sum2);
		if(sum1==sum2){
			count++;
			cout << "Vi tri thu " << i << endl;
		}
	}
	if(count!=0){
		cout << "Ton tai " << count << " vi tri!";
	} else cout << "Khong ton tai!";
	return 0;
}
