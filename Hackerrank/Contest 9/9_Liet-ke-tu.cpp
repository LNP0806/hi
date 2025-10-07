#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string.h>
#define MAX 10000
using namespace std;

void change(char* a){
    a[0] = ' ';
}

void delete1(char* a){
	for(int i = 0 ; i < strlen(a) - 1  ; i++){
		a[i] = a[i+1];
	}
}

void addSpace(char* a){
	int n = strlen(a);
	for(int i = n ; i >= 0  ; i--){
		a[i] = a[i-1];
	}
	cout <<  strlen(a) << endl;
	a[0] = ' ';
}

int main() {
    char in[MAX];
    cin.getline(in, MAX);
    char* p;
    char a[MAX] = "";
    char b[2] = " ";
    char tmp[MAX];
    p = strtok(in, " ");
    if(p[0] == ',' || p[0] == '.' || p[0] == '?' || p[0] == '!') delete1(p);
    strcat(a, p);
    while(p != NULL){
        p = strtok(NULL, " ");
        if(p != NULL){
            if(p[0] == ',' || p[0] == '.' || p[0] == '?' || p[0] == '!'){
            	change(p);
            	strcat(a, p);
			}
			else{
				strcat(a, b);
				strcat(a, p);
			}
        }
    }
    for(unsigned int i = 0 ; i < strlen(a) ; i++){
        if(a[i] == ',' || a[i] == '.' || a[i] == '?' || a[i] == '!'){
            change(a, i);
        }
    }
    cout << a << endl;
    return 0;
}
