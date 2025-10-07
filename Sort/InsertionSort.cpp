#include <iostream>
#define MAX 500

using namespace std;

void InsertionSort(int a[], int n){
	for(int i = 1 ; i < n - 1 ; i++){
		int x = a[i], pos = i - 1;
		while(pos >= 0 && x < a[pos]){
			a[pos + 1] = a[pos];
			pos--;
		}
		a[pos + 1] = x;
	}
}

int main(){
	int a[MAX], n;
	cin >> n;
	for(int i = 0 ; i < n ; i++) cin >> a[i];
	InsertionSort(a, n);
	for(int i = 0 ; i < n ; i++) cout << a[i] << " ";
	return 0;
}
