#include <iostream>
#define MAX 500

using namespace std;

void swap(int a[], int x, int y){
	int temp = a[x];
	a[x] = a[y];
	a[y] = temp;
}

void SelectionSort(int a[], int n){
	int min;
	for(int i = 0 ; i < n - 1 ; i++){
		min = i;
		for(int j = i + 1 ; j < n ; j++){
			if(a[j] < a[min]) min = j;
		}
		swap(a, i, min);
	}
}

int main(){
	int a[MAX], n;
	cin >> n;
	for(int i = 0 ; i < n ; i++) cin >> a[i];
	SelectionSort(a, n);
	for(int i = 0 ; i < n ; i++) cout << a[i] << " ";
	return 0;
}
