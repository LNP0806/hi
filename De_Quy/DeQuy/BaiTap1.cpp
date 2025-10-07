#include <iostream>

using namespace std;

float pow(float x, float n){
	if(n == 0) return 1;
	return x*x*pow(x, n - 1);
}

float giaithua(float n){
	if(n == 1) return 1;
	return n*giaithua(n - 1);
}

double S(float x, float n){
	if(n == 0) return 1;
	return S(x, n - 1) + pow(x, n) / giaithua(2*n);
}

int Tong(int n){
	if(n == 0) return 0;
	if(n % 2 == 0) return Tong(n / 10) + n % 10;
	return Tong(n / 10);
}

int main(){
//	float x, n;
//	cin >> x;
//	cin >> n;
//	cout << S(x, n) << endl;
	int n;
	cin >> n;
	cout << Tong(n) << endl;
	return 0;
}
