#include <iostream>

using namespace std;

int kiemtranguyento(int x){
	int kiemtra;
	int dem;
	if(x<2){
		return 0;
	} else{
		for(int i=1 ; i<=x ; i++){
			if(x%i==0){
				dem++;
			}
		}
		if(dem==2){
			kiemtra=1;
		} else{
			kiemtra=0;
		}
		return kiemtra;
	}
}

int main(){
	int n;
	cout << "Nhap so nguyen duong: "; cin >> n;
	cout << kiemtranguyento(n);
	return 0;
}
