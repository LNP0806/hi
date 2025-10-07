#include <iostream>

using namespace std;

int tong(int n){
	if(n == 1) return 1;
	int temp = 0;
	for(int i = 1 ; i <= n ; i++){
		temp += tong(n-1) + i;
	}
	return temp;
}

int main(){
	int n;
	cin >> n;
	cout << tong(n);
	return 0;
}
