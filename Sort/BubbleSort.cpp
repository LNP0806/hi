#include <iostream>
#define MAX 500

using namespace std;

void swap(int a[], int x, int y){
	int temp = a[x];
	a[x] = a[y];
	a[y] = temp;
}

void BubbleSort(int a[], int n){
	while(n > 1){
		for(int i = 0 ; i < n - 1 ; i++){
			if(a[i] > a[i + 1]) swap(a, i, i+1);
		}
		n--;
	}
}

int main(){
	int a[MAX], n;
	cin >> n;
	for(int i = 0 ; i < n ; i++) cin >> a[i];
	BubbleSort(a, n);
	for(int i = 0 ; i < n ; i++) cout << a[i] << " ";
	return 0;
}
