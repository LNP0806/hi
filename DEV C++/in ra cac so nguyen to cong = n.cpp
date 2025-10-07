#include <iostream>

using namespace std;

int CheckPrime(int x){
	int check;
	int count=0;
	if(x<2){
		return 0;
	} else{
		for(int i=1 ; i<=x ; i++){
			if(x%i==0){
				count++;
			}
		}
		if(count==2){
			check=1;
		} else{
			check=0;
		}
		return check;
	}
}

int main(){
	int n;
	int count=0;
	cout << "Nhap so nguyen duong: "; cin >> n;
	for(int j=1 ; j<=n/2 ; j++){
		int temp=n;
		if(CheckPrime(j)==1){
			if(CheckPrime(temp-j)==1){
				count++;
				if(j<=(temp-j)){
					cout << "( " << j << " " << temp-j << " )" << endl;
				} else {
					cout << "( " << temp-j << " " << j << " )" << endl;
				}
			}
		}
	}
	if(count==0){
		cout << "Khong tim thay!";
	}
	return 0;
}
