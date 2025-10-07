#include <iostream>
#include <string.h>
#define MAX 100000

using namespace std;

int main(){
    char s1[MAX];
    char s2[MAX];
    cin.getline(s1, MAX);
    cin.ignore();
    cin.getline(s2, MAX);
    
    int mark[256] = {0};
    
    int n = strlen(s1), m = strlen(s2);
    for(int i = 0 ; i < n ; i++){
        if(mark[s1[i]] == 0) mark[s1[i]] = 1;
    }
    
    for(int i = 0 ; i < m ; i++){
        if(mark[s2[i]] == 0) mark[s2[i]] = 1;
        else if(mark[s2[i]] == 1) mark[s2[i]] = 2;
        cout << s2[i] << " " << mark[s2[i]] << endl;
    }
    // for(int i = 0 ; i < 256 ; i++){
    //     if(mark[i] == 1 || mark[i] == 2) cout << i+1 << " " << mark[i] << endl; 
    // }
    
    for(int i = 0 ; i < 256 ; i++){
        if(mark[i] == 2){
            char tmp = i;
            cout << tmp;
        }
    }
    cout << endl;
    for(int i = 0 ; i < 256 ; i++){
        if(mark[i] == 1 || mark[i] == 2){
            char tmp = i;
            cout << tmp;
        }
    }
}
