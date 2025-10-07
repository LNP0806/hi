#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string.h>
#define MAX 10000
using namespace std;

void DaoNguocMang(char a[][500], int n){
    char tmp[500];
    int l = 0, r = n - 1;
    while(l <= r){
        strcpy(tmp, a[l]);
        strcpy(a[l], a[r]);
        strcpy(a[r], tmp);
        l++; r--;
    }
}

int main() {
    char temp[MAX];
    char a[MAX];
    cin.getline(a, MAX);
    char* p = strtok(a, " ");
    strcpy(temp, p);
    char arr[500][500];
    int n = 0;
    while(p != NULL){
        strcpy(arr[n], temp);
        n++;
        p = strtok(NULL, " ");
        strcpy(temp, p);
    }
    char tmp[500][500];
    for(int i = 0 ; i < n ; i++){
        for(int j = i+1 ; j < n ; j++){
            while(a[j][0] < a[i][0]){
                strcpy(tmp[0], a[i]);
                strcpy(a[i], a[j]);
                strcpy(a[j], tmp[0]);
            }
        }
    }
    for(int i = 0 ; i < n ; i++){
        cout << a[i] << " ";
    }
    cout << endl;
    DaoNguocMang(a, n);
    for(int i = 0 ; i < n ; i++){
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}

