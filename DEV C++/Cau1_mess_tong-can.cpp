#include <iostream>
#include <cmath>

using namespace std;

float TinhCan(int n){
	float can;
	can=sqrt(n);
	return can;
}

int TinhMu(int x){
	int mu;
	mu=pow(2,x);
	return mu;
}

int main(){
	int n;
	cout << "Input n: "; cin >> n;
	float Sum=0;
	
	for(int i=0 ; i<=n ; i++){		
		Sum+=TinhMu(i);
		Sum=TinhCan(Sum);
	}
	cout << "Tong can tim la: " << Sum << endl;
	return 0;
}
