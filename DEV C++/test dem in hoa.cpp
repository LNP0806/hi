#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string.h>
#define MAX 50
using namespace std;


int main() {
    int count = 0, check = 1;
    char a[MAX];
    cin.getline(a, MAX);
    char* p;
    p = strtok(a, " ");
    char tmp[MAX];
    strcpy(tmp, p);
    for(unsigned int i = 0 ; i < strlen(tmp) ; i++){
        if(tmp[i] <= 'A' || tmp[i] >= 'Z'){
            check = 0;
            break;
        }
    }
    if(check == 1) count++;
    else check = 1;
    while(p != NULL){
        p = strtok(NULL, " ");
        if(p != NULL){
        	strcpy(tmp, p);
	        for(unsigned int i = 0 ; i < strlen(tmp) ; i++){
	            if(tmp[i] <= 'A' || tmp[i] >= 'Z'){
	                check = 0;
	                break;
	            }
	        }
	        if(check == 1) count++;
	        else check = 1;
		}
	        
    }
    cout << count << endl;
    return 0;
}

