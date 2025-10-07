#include <iostream>
#include <string.h>
#include <math.h>
#define MAX 100

using namespace std;

int main(){
	int n, m, sum = 0;
	char in[MAX];
	cin.getline(in, MAX);
	char* a;
	char* b;
	a = strtok(in, " ");
	b = strtok(NULL, " ");
	if(strlen(a) >= strlen(b)){
		n = strlen(a);
		m = strlen(b);
		for(unsigned int i = 1 ; i <= n ; i++){
			if(m - i >= 0) sum += abs(a[n - i] - b[m - i]);
			else sum += a[n - i] - '0';
		}
	} 
	else{
		n = strlen(b);
		m = strlen(a);
		for(unsigned int i = 1 ; i <= n ; i++){
			if(m - i >= 0) sum += abs(a[m - i] - b[n - i]);
			else sum += b[n - i] - '0';
		}
	}
	cout << sum << endl;
	return 0;
}
