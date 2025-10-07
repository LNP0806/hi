#include <iostream>
#include <string.h>
#include <cmath>
#include <cstdlib>
#define MAX 100

using namespace std;

void Xoa(char a[], int x){
	int n = strlen(a);
	for(int i = x ; i < n ; i++){
		a[i] = a[i+1];
	}
	a[n - 1] = '\0';
}

int Dem(int n){
	int count = 0;
	while(n != 0){
		count++;
		n /= 10;
	}
	return count;
}

bool checkPrime(int n){
	if(n <= 1) return false;
	for(int i = 2 ; i <= sqrt(n) ; i++){
		if(n % i == 0) return false;
	}
	return true;
}

int main(){
	char a[MAX];
	cin.getline(a, MAX);
	
	int n = strlen(a), b[500], count = 0, max = 0;
	for(int i = 0 ; i < n ; i++){
		if(a[i] < '0' || a[i] > '9'){
			Xoa(a, i);
			i--;
			cout << a << endl;
		}
		else{
			b[count] = atoi(a);
			int tmp = Dem(b[count]);
			while(tmp != 0){
				Xoa(a, i);
				tmp--;
			}
			i--;
			count++;
		}
	}
	for(int i = 0 ; i < count ; i++){
		if(checkPrime(b[i]) == true && b[i] > max) max = b[i];
	}
	cout << max << endl;
	return 0;
}
