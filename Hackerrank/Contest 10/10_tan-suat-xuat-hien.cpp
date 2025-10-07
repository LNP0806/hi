#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string.h>
#define MAX 10000
using namespace std;

void SapXepTangDan(char b[], int c[], int m){
    for(int i = 0 ; i < m ; i++){
        for(int j = i+1 ; j < m ; j++){
            while(b[i] > b[j]){
                char tmp = b[i];
                int temp = c[i];
                b[i] = b[j];
                b[j] = tmp;
                c[i] = c[j];
                c[j] = temp;
            }
        }
    }
}

int main() {
    char a[MAX];
    cin.getline(a, MAX);
    
    char b[500], d[500];
    int c[500] = {0}, e[500];
    int n = strlen(a), m = 0, check = 0;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(a[i] == b[j]){
                check = 1;
                c[j]++;
                break;
            }
        }
        if(check == 0 && ((a[i] >= 'A' && a[i] <= 'Z') || (a[i] >= 'a' && a[i] <= 'z'))){
            m++;
            b[m - 1] = a[i];
            c[m - 1]++;
        }
        check = 0;
    }
    for(int i = 0 ; i < m ; i++){
        d[i] = b[i];
        e[i] = c[i];
    }
    SapXepTangDan(b, c, m);
    for(int i = 0 ; i < m ; i++){
        cout << b[i] << " " << c[i] << endl;
    }
    cout << endl;
    for(int i = 0 ; i < m ; i++){
        cout << d[i] << " " << e[i] << endl;
    }
    return 0;
}
