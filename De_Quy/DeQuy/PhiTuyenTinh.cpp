#include <iostream>

using namespace std;

int X(int n){
	if(n == 0) return 1;
	int temp = 0;
	for(int i = 1 ; i <= n ; i++) temp += i * i * X(n - i);
	return temp;
}

int main(){
	int n = 4;
	cout << X(n) << endl;
	return 0;
}
