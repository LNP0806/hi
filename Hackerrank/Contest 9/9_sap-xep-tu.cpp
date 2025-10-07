#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string.h>
#define MAX 10000
using namespace std;

void DaoNguocXau(char a[]){
    char tmp[MAX];
    int n = strlen(a);
    int m = 0;
    for(int i = n - 1 ; i >= 0 ; i--){
        tmp[m] = a[i];
        m++;
    }
    strcpy(a, tmp);
}

int main() {
    char a[MAX];
    cin.getline(a, MAX);
    int n = strlen(a);
    char tmp;
    for(int i = 0 ; i < n ; i++){
        for(int j = i + 1 ; j < n ; j++){
            while(a[j] < a[i]){
                tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
        }
    }
    cout << a << endl;
    DaoNguocXau(a);
    cout << a << endl;
    return 0;
}

