#include <iostream>

using namespace std;

int Check(int a , int b, int c){
	if((a%2==0 && b%2==0 && c%2==0) || (a%2!=0 && b%2!=0 && c%2!=0)) return 1;
	else return 0;
}

int main(){
	int n;
	cin >> n;
	int Array[n];
	for(int i=0 ; i<n ; i++){
		cin >> Array[i];
	}
	for(int i=0 ; i<n-2 ; i++){
		if(Check(Array[i], Array[i+1], Array[i+2])==1){
			cout << 1 << endl;
			return 0;
		}
	}
	cout << 0 << endl;
	return 0;
}
