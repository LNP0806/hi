#include <iostream>
#define MAX 500

using namespace std;

void NhapMang(int a[], int &n){
	cout << "Input n: ";
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		cin >> a[i];
	}
}

void findA(int a[], int n){
	int b[MAX];
	int sum = 0;
	for(int i = 0 ; i < n ; i++){
		if(i == 0){
			b[i] = a[i];
			sum += b[i];
		}
		else{
			for(int j = 1 ; j <= a[i]*(i + 1) - sum ; j++){
				if((j + sum) / (i + 1) == a[i] && (j + sum) % (i + 1) == 0){
					b[i] = j;
					sum += b[i];
				}
			}
		}
	}
	for(int i = 0 ; i < n ; i++) cout << b[i] << " ";
	cout << endl;
}

int main(){
	int n;
	int a[MAX];
	NhapMang(a, n);
	findA(a, n);
	return 0;
}
