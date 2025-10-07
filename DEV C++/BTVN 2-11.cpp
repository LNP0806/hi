#include <iostream>

using namespace std;

int CheckPrime(int x){
	int dem=0;
	for(int i=1 ; i<=x ; i++){
		if(x%i==0){
			dem++;
		}
	}
	if(dem==2){
		return 1;
	} else return 0;
}
int main(){
	int n;
	int count=0;
	cout << "Nhap n co tu 3 chu so: "; cin >> n;
	while(n!=0){
		int d=n%1000;
		if(d>=100){
			if(CheckPrime(d)==1){
				cout << d << endl;
				count++;
				n/=10;
			} else {
				n/=10;
			}
		} else {
			n/=10;
		}
	}
	cout << "So so nguyen to: " << count << endl;
	return 0;
}
