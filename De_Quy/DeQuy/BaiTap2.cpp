#include <iostream>

using namespace std;

int DaoNguocSo(int n){
	int static a = 0, tmp;
	if(n){
		tmp = n % 10;
		a = a * 10 + tmp;
		DaoNguocSo(n / 10);
	}
	else return a;
	return a;
}

int main(){
	int n;
	cin >> n;
	cout << DaoNguocSo(n) << endl;
	return 0;
}
