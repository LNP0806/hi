#include <iostream>
#include <string.h>
#define MAXLEN 15
#define MAXNUM 5

using namespace std;

int main(){
	char ten[MAXNUM][MAXLEN];
	char* c[MAXNUM];
	char* ct;
	int n = 0;
	while(n < MAXNUM){
		cout << "Nhap ten nguoi thu " << n+1 << ": ";
		cin.getline(ten[n], MAXLEN);
		c[n++] = ten[n];
	}
	for(int i = 0 ; i < n - 1 ; i++){
		for(int j = i+1 ; j < n ; j++){
			if(strcmp(c[i], c[j]) > 0){
				ct = c[i];
				c[i] = c[j];
				c[j] = ct;
			}
		}
	}
	for(int i = 0 ; i < n ; i++){
		cout << c[i] << endl;
	}
	return 0;
}
