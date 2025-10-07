#include <iostream>

using namespace std;

int CountNum(int x){
	int count=0;
	while(x!=0){
		count++;
		x/=10;
	}
	return count;
}

int main(){
	int n,num1=0,num2=0,tmp=1;
	
	cout << "Input: "; cin >> n;
	num1=n%10;
	n/=10;
	for(int i=1 ; i<CountNum(n) ; i++){
		tmp*=10;
	}
	num2=n/tmp;
	n%=tmp;
	n=n*10+num2;
	for(int i=1 ; i<=CountNum(n) ; i++){
		num1*=10;
	}
	n=n+num1;
	cout << "Output: " << n << endl;
	return 0;
}
