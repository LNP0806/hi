#include <iostream>

using namespace std;

void NhapMang(int arr[], int n){
	for(int i=0 ; i<n ; i++){
		cout << "Nhap so " << i+1 << ": ";
		cin >> arr[i];
	}
}

int Count(int arr[] , int n , int x){
	int count=0;
	for(int i=0 ; i<n ; i++){
		if(arr[i]==x){
			count++;
		}
	}
	return count;
}

int Max(int arr[], int &max , int n){
	max=arr[0];
	for(int i=0 ; i<n ; i++){
		if(max<=arr[i]){
			max=arr[i];
		}
	}
}

int Min(int arr[], int &min , int n){
	min=arr[0];
	for(int i=0 ; i<n ; i++){
		if(min>=arr[i]){
			min=arr[i];
		}
	}
}



int main(){
	int n;
	int min, max;
	int countmax=0;
	int nummax;
	cout << "Nhap so luong so: "; cin >> n;
	int num[n];
	NhapMang(num , n);
	Min(num , min , n);
	Max(num , max , n);
	for(int i=min ; i<=max ; i++){
		if(Count(num , n , i)>0 && Count(num , n , i)>=countmax){
			nummax=i;
			countmax=Count(num , n , i);
		}
	}
	cout << "So xuat hien nhieu nhat: " << nummax << endl;
	cout << "So lan xuat hien nhieu nhat: " << countmax << endl;
	return 0;
}
