#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string.h>
#define MAX 10000
using namespace std;

char* ChenKyTu(char c[], int a, char x){
    for(int i = strlen(c) - 1 ; i >= a ; i--){
        c[i+1] = c[i];
    }
    c[a] = x;
    return c;
}

int main() {
    char c[MAX];
    cin.getline(c,MAX);
    int count = 0;
    for(unsigned int i = strlen(c)-1 ; i >= 0 ; i--){
        if(count == 3){
            ChenKyTu(c,i,',');
            count = 0;
        }
        if(c[i] >= '0' && c[i] <= '9') count++;
    }
    cout << c << endl;
    return 0;
}
