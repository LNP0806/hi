#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string.h>
#define MAX 500
using namespace std;

struct Xau{
    char s[MAX];
};

void SapXepTangDan(Xau a[], int n){
    int b[MAX]; 
    unsigned int c[MAX];
    for(int i = 0 ; i < n ; i++){
        b[i] = i;
        c[i] = strlen(a[i].s);
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = i+1 ; j < n ; j++){
            while(c[j] < c[i]){
                int tmp;
                tmp = b[i];
                b[i] = b[j];
                b[j] = tmp;
                tmp = c[i];
                c[i] = c[j];
                c[j] = tmp; 
            }
        }
    }
    for(int i = 0 ; i < n ; i++){
        cout << a[b[i]].s << " ";
    }
    cout << endl;
}

int main() {
    char a[MAX];
    cin.getline(a, MAX);
    Xau arr[MAX];
    char* p = strtok(a, " ");
    int n = 0;
    while(p != NULL){
        strcpy(arr[n].s, p);
        n++;
        p = strtok(NULL, " ");
    }
    SapXepTangDan(arr, n);
    return 0;
}

