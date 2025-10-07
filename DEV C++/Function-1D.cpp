#include <iostream>
#define MAX 10000
using namespace std;

void setArray(int a[], int &n){
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		cin >> a[i];
	}
}

void printArray(int a[], int n){
	for(int i = 0 ; i < n ; i++){
		cout << a[i] << " ";
	}
	cout << endl;
}

int sumArray(int a[], int n){
	int sum = 0;
	for(int i = 0 ; i < n ; i++){
		sum += a[i];
	}
	return sum;
}

int findMin(int a[], int n){
	int min = a[0];
	for(int i = 0 ; i < n ; i++){
		if(a[i] < min) min = a[i];
	}
	return min;
}

int checkPrime(int n){
	int count = 0;
	for(int i = 1 ; i <= n ; i++){
		if(n % i == 0) count++;
	}
	if(count == 2) return 1;
	else return 0;
}

int countNumberofPrime(int a[], int n){
	int count = 0;
	for(int i = 0 ; i < n ; i++){
		if(checkPrime(a[i]) == 1) count++;
	}
	return count;
}

int isAscendingOrder(int a[], int n){
	for(int i = 0 ; i < n - 1 ; i++){
		if(a[i] > a[i + 1]) return 0;
	}
	return 1;
}

int countOccurrences(int a[], int n, int x){
	int count = 0;
	for(int i = 0 ; i< n ; i++){
		if(a[i] == x) count++;
	}
	return count;
}

void deleteOne(int a[], int &n, int x){
	for(int i = x ; i < n ; i++){
		a[i] = a[i + 1];
	}
	n--;
}

void deleteItems(int a[], int &n, int x){
	for(int i = 0 ; i < n ; i++){
		while(a[i] == x) deleteOne(a, n, i);
	}
}

void deleteItemsFromIndex(int a[], int &n, int index, int no_items){
	while(no_items != 0){
		deleteOne(a, n, index - 1);
		no_items--;
	}
}

void concatTwoArrays(int a[], int n, int b[], int m, int c[]){
	for(int i = 0 ; i < n + m ; i++){
		if(i >= n - 1) c[i] = b[i - n];
		else c[i] = a[i];
	}
}

void concatInterspersedTwoArrays(int a[], int n, int b[], int m, int c[]){
	int count = 0;
	int mark = 0;
	for(int i = 0 ; i < n + m ; i++){
		if((i + 1) / 2 > m){
			c[i] = a[count];
			count++;
		}
		else if(i / 2 + 1 > n){
			c[i] = b[count];
			count++;
		}
		else if(mark == 0){
			c[i] = a[count];
			mark = 1;
		}
		else if(mark == 1){
			c[i] = b[count];
			count++;
			mark = 0;
		}
	}
}

int main(){
	int n;
	int a[MAX];
	int m;
	int b[MAX];
	int c[MAX];
	return 0;
}
