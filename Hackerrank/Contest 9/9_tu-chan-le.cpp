#include <iostream>
#include <string.h>
#define MAX 10000
using namespace std;

void DaoNguocXau(char* a){
    char tmp[MAX];
    int n = 0, m = strlen(a);
    for(unsigned int i = m - 1 ; i >= 0 && i < m ; i--){
        tmp[n] = a[i];
        n++;
    }
    for(unsigned int i = 0 ; i < n ; i++){
        a[i] = tmp[i];
    }
}

int main(){
    int check = 1;
    char in[MAX];
    cin.getline(in, MAX);
    char b[2] = " ";
    char a[MAX] = "";
    char tmp[MAX];
    char* p;
    p = strtok(in, " ");
    if(check == 1){
        strcat(a, p);
        check = 0;
    }
    while(p != NULL){
        p = strtok(NULL, " ");
        if(p != NULL){
            if(check == 0){
                DaoNguocXau(p);
                strcat(a, b);
                strcat(a, p);
                check = 1;
            } 
            else if(check == 1){
                strcat(a, b);
                strcat(a, p);
                check = 0;
            }
        }
    }
    cout << a << endl;
    return 0;
}
