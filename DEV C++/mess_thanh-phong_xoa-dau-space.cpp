#include <iostream>
#include <string.h>
#define MAX 10000

using namespace std;

void deleteOne(char a[], int x){
	for(int i = x ; i < strlen(a) - 1 ; i++){
		a[i] = a[i + 1];
	}
	a[strlen(a) - 1] = '\0';
}

int main(){
	char c[MAX];
	char a[MAX];
	cin.getline(c, MAX);
	for(int i = 0 ; i <= strlen(c) ; i++){
		a[i] = c[i];
	}
	for(int i = 0 ; i < strlen(a) ; i++){
		while(a[i] == ' ') deleteOne(a, i);
	}
	cout << a << endl;
	return 0;
}
