#include <iostream>
#include <string.h>
#define MAX 10000

using namespace std;

char* SapXepTangDan(char c[]){
	for(int i = 0 ; i < strlen(c) ; i++){
		int tmp = c[i];
		for(int j = i+1 ; j < strlen(c) ; j++){
			while(c[j] < c[i]){
			c[i] = c[j];
			c[j] = tmp;
			}
		}
	}
}
void XoaKyTu(char c[] , int a , int& n){
	for(int i = a ; i < n - 1 ; i++){
		c[i] = c[i+1];
	}
	n--;
}

int main(){
	char c[MAX];
	char d[MAX];
	cin.getline(c,MAX);
	int n = strlen(c);
	SapXepTangDan(c);
	while(c[0] == '0' && n!=1){
		XoaKyTu(c , 0 , n);
	}
	for(int i = 0 ; i < n ; i++){
		d[i] = c[i];
	}
	cout << d << endl;
	return 0;
}
