#include <iostream>
#define MAX 500

using namespace std;

int count[10000001];

void CountingSort(int a[], int &n){
	int m = INT_MIN;
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		cin >> a[i];
		count[a[i]]++;
		if(a[i] > m) m = a[i];
	}
	for(int i = 0 ; i <= m ; i++){
		if(count[i] != 0){
			for(int j = 0 ; j < count[i] ; j++) cout << i << " ";
		}
	}
}

int main(){
	int a[MAX], n;
	CountingSort(a, n);
	return 0;
}
