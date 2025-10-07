#include <iostream>

using namespace std;

//UCLN
int UCLN(int a, int b){
	if(b == 0) return a;
	return UCLN(b , a % b);
}

//Ham so mu
int pow(int x , int n){
	if(n == 0) return 1;
	return pow(x , n - 1) * x;
}

int pow1(int x, int n){
	if(n == 0) return 1;
	if(n % 2 == 0) return pow(x * x, n / 2);
	else return x * pow(x * x, (n - 1) / 2);
}

int main(){
	int a = 12;
	int b = 28;
	cout << UCLN(a , b) << endl;
	cout << pow(2, 5) << endl;
	cout << pow1(2, 5) << endl;
	return 0;
}
