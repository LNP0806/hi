#include <iostream>
#include <string.h>
#define MAX 10000
using namespace std;

int main(){
	char c[MAX];
	cin.getline(c,MAX);
	int count = 0 , max = 0 , mark;
	for(int i = 0 ; i < strlen(c) ; i++){
		if(c[i] != ' ') count++;
		if(c[i] == ' '){
			if(count > max){
				mark = i - count;
				max = count;
				count = 0;
			}
		}
	}
	for(int i = mark ; i < strlen(c) ; i++){
		if(c[i] == ' ') break;
		else cout << c[i];
	}
	cout << endl;
	return 0;
}
