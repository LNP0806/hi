#include <bits/stdc++.h>
#include <iostream>
#define MAX 100

using namespace std;

void scanArr(int *a, int &n){
	cin >> n;
	for(int *i = a ; i < a+n ; i++){
		cin >> *i;
	}
}

void printArr(int *a, int n){
	for(int *i = a ; i < a+n ; i++){
		cout << *i << " ";
	}
}

int c[MAX];
int len = 0;
int* merge2Arrays(int *a, int *b, int na, int nb){
	int *i = a;
	int *j = b;
	while(i <= a+na || j <= b+nb){
		if(j == b+nb+1 || (i <= a+na && *i <= *j)){
			c[len] = *j;
			len++;
			j++;
		}
		else{
			c[len] = *i;
			len++;
			i++;
		}
	}
	return c;
}

int main(){
	int na = 0;
	int nb = 0;
	int a[MAX];
	int b[MAX];
	scanArr(a, na);
	scanArr(b, nb);
	sort(a, a+na);
	sort(b, b+nb);
	int *prt = merge2Arrays(a, b, na, nb);
	printArr(prt, len);
	return 0;
}
