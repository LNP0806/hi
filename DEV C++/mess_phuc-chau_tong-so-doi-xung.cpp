#include <iostream>

using namespace std;

unsigned long long DaoNguocSo(unsigned long long x){
	int tmp = x, a, count = 0, num=0;
	while(tmp != 0){
		count++;
		tmp /= 10;
	}
	tmp = x;
	int check = 1, b = 1;
	for(int i = 1 ; i < count ; i++){
		b *= 10;
	}
	while(count--){
		a = tmp / b;
		num += a * check;
		check*=10;
		tmp %= b;
		b /= 10;
	}
	return num;
}

int main(){
	unsigned long long L, R, sum = 0;
	cin >> L >> R;
	for(unsigned long long i = L ; i <= (R-L) / 2 ; i++){
		if(DaoNguocSo(i) == i) sum += i; 
	}
	for(unsigned long long i = (R-L) / 2 ; i <= R ; i++){
		if(DaoNguocSo(i) == i) sum += i; 
	}	
	cout << sum << endl;
	return 0;
}
