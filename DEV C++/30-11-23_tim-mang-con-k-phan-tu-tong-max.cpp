#include <iostream>

using namespace std;

void NhapMang(int a[] , int n){
	for(int i = 0 ; i < n ; i++){
		cin >> a[i];
	}
}

void XuatMang(int a[] , int n){
	for(int i = 0 ; i < n ; i++){
		cout << a[i] << " ";
	}
	cout << endl;
}

int main(){
	int n , k , sum , mark , max = 0 , count = 0;
	cout << "Input n: ";
	cin >> n;
	cout << "Input Array: ";
	int a[n];
	int b[2][n];
	NhapMang(a , n);
	cout << "Input k: ";
	cin >> k;
	for(int i = 0 ; i <= n - k ; i++){
		for(int j = i ; j < i + k ; j++){
			sum += a[j];
		}
		if(sum > max) max = sum;
		b[0][count] = i;
		b[1][count] = sum;
		sum = 0;
		count++;
	}
	cout << "Output: " << endl;
	for(int i = 0 ; i < count ; i++){
		if(b[1][i] == max){
			for( int j = b[0][i] ; j < b[0][i] + k ; j++){
				cout << a[j] << " ";
			}
			cout << endl;
		}
	}
	return 0;
}
