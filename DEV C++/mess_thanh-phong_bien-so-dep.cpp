#include <iostream>
#include <cmath>

using namespace std;

bool checkPrime(int a){
	for(int i = 2 ; i < sqrt(a) ; i++){
		if(a % i == 0) return false;
	}
	return true;
}

bool checkDoiXung(int a){
	int tmp = a, count = 0, b = 0;
	while(tmp != 0){
		count++;
		tmp /= 10;
	}
	tmp = a;
	while(tmp != 0){
		b += (tmp % 10) * pow(10, count - 1);
		tmp /= 10;
		count--;
	}
	if(a == b) return true;
	else return false;
}

int countBienSoDep(int a, int b){
	int count = 0;
	for(int i = a ; i <= b ; i++){
		if(checkPrime(i) == true){
			if(checkDoiXung(i) == true) count++;
		}
	}
	return count;
}

int main(){
	int a, b;
	cout << "Input a, b: ";
	cin >> a >> b;
	cout << countBienSoDep(a, b);
	return 0;
}
