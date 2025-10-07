#include <iostream>

using namespace std;

int main(){
	int n;
	cout << "Nhap so luong can tinh: "; cin >> n;
	int TrungBinh[n];
	float trungbinhcong;
	int tong=0;
	for(int i=0 ; i<=n-1 ; i++){
		cout << "Nhap so " << i+1 << ": ";
		cin >> TrungBinh[i];
	}
	for(int i=0 ; i<=n-1 ; i++){
		tong=tong+TrungBinh[i];
	}
	trungbinhcong=tong/n;
	cout << "Trung binh cong: " << trungbinhcong << endl;
	return 0;
}
