#include <iostream>
#include <string.h>
#define MAX 10000

using namespace std;

int main(){
	char Num[MAX];
	cin.getline(Num, MAX);
	int check = 0;
	if(Num[0] == '0'){
		cout << "INVALID" << endl;
		return 0;
	}
	for(int i = 0 ; i < strlen(Num) ; i++){
		if(Num[i] >= 'a' && Num[i] <= 'z'){
			cout << "INVALID" << endl;
			return 0;
		}
	}
	for(char i = '0' ; i <= '9' ; i++){
		check = 0;
		for(int j = 0 ; j < strlen(Num) ; j++){
			if(Num[j] == i){
				check = 1;
				break;
			}
		}
		if(check == 0){
			cout << "NO" << endl;
			return 0;
		}
	}
	cout << "YES" << endl;
	return 0; 
}
