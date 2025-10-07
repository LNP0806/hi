#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string.h>
#define MAX 10000
using namespace std;


int main() {
    int count = 0;
    char in[MAX];
    cin.getline(in, MAX);
    char* p;
    p = strtok(in, " ");
    while(strlen(p) == 6){
        if(p[0] != '2') break;
        else if(p[1] != '8') break;
        else if(p[2] != 'T' && p[2] != 't') break;
        else if(p[3] != 'e' && p[3] != 'E') break;
        else if(p[4] != 'C' && p[4] != 'c') break;
        else if(p[5] != 'H' && p[5] != 'h') break;
        else{
            count++;
            break;
        }
    }
    while(p != NULL){
        p = strtok(NULL, " ");
        if(p != NULL){
           while(strlen(p) == 6){
                if(p[0] != '2') break;
                else if(p[1] != '8') break;
                else if(p[2] != 'T' && p[2] != 't') break;
                else if(p[3] != 'e' && p[3] != 'E') break;
                else if(p[4] != 'C' && p[4] != 'c') break;
                else if(p[5] != 'H' && p[5] != 'h') break;
                else{
                    count++;
                    break;
                }
            } 
        }
    }
    cout << count << endl;
    return 0;
}

