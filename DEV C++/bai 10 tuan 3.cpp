#include <iostream>

using namespace std;

float Calo(int t){
	return t*3.6;
}

int main(){
	int t;
	cout << "Nhap thoi gian chay bo: "; cin >> t;
	cout << "Luong calo tieu thu: " << Calo(t) << endl;
	return 0;
}
