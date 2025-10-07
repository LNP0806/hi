#include <iostream>
#include <string.h>
#define MAX 10000

using namespace std;

void SapXepTangDan(char a[], int n){
	int tmp;
	for(int i = 0 ; i < n ; i++){
		for(int j = i + 1; j < n ; j++){
			tmp = a[i];
			while(a[i] > a[j]){
				a[i] = a[j];
				a[j] = tmp;
			}
		}
	}
}

int main(){
	char c[MAX];
	char a[MAX];
	int count = 0;
	cin.getline(c, MAX);
	for(int i = 0 ; i < strlen(c) - 1 ; i++){
		if(i == 0 && c[i] != ' '){
			a[count] = c[i];
			count++;
		}
		else if(c[i] == ' '){
			a[count] = c[i+1];
			count++;
		}
	}
	SapXepTangDan(a,count);
	for(int i = 0 ; i < count ; i++) cout << a[i];
	cout << endl;
	return 0;
}
