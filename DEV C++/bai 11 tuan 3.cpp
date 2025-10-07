#include <iostream>

using namespace std;

void TinhLuong(int x, int k, int n){
	long double luong=x;
	long long tong=0;
	for(int i=1 ; i<=n ; i++){
		if(i==1){
			luong=x;
		} else {
			luong =luong*(1+1.0*k/100);
		}
		cout << "Ngay " << i << ": " << luong << endl;
		tong=tong+luong;
	}
	cout << "Tong luong: " << tong << endl;
}

int main(){
	int x, k, n;
	cout << "Luong co ban: "; cin >> x;
	cout << "Nhap % tang luong: "; cin >> k;
	cout << "Nhap so ngay di lam: "; cin >> n;
	TinhLuong(x,k,n);
	return 0;
}
