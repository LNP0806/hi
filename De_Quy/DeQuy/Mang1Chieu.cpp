#include <iostream>

using namespace std;


int Max(int a[], int n){
	if(n == 1) return a[0];
	int temp = Max(a, n - 1);
	if(temp > a[n - 1]) return temp;
	else return a[n - 1];
}

int DemSo(int a[], int n){
	if(n == 1 && a[0] >= 20) return 1;
	if(n == 1 && a[0] < 10)  return 0;
	if(a[n - 1] >= 20) return 1 + DemSo(a, n - 1);
	return DemSo(a, n - 1);
}

int main(){
	int a[10];
	for(int i = 0 ; i < 10 ; i++){
		cin >> a[i];
	}
	cout << DemSo(a, 10) << endl;
	cout << Max(a, 10);
	return 0;
}
