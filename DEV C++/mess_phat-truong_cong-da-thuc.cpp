#include <iostream>
#include <string.h>
#define MAX 10000

using namespace std;

int main(){
	char DaThuc1[MAX];
	char DaThuc2[MAX];
	int a[2][500];
	int b[500][500];
	int count = 0;
	cin.getline(DaThuc1, MAX);
	cin.ignore();
	cin.getline(DaThuc2, MAX);
	for(int i = 0 ; i < strlen(DaThuc1) ; i++){
		if(DaThuc1[i + 1] == '*'){
			a[0][count] = DaThuc1[i] - '0';
		}
	}
}
