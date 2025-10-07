#include <iostream>
#include <string.h>
#define MAX 10000

using namespace std;

char* ChenDauPhay(char c[], int a){
    for(int i = strlen(c) - 1 ; i >= a ; i++){
        c[i+1] = c[i];
    }
    c[a] = ',';
    return c;
}

int main(){
	char c[MAX];
	cin.getline(c,MAX);
	ChenDauPhay(c,4);
	cout << c << endl;
	return 0;
}
