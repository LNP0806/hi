#include <iostream>
#include <cmath>

using namespace std;

int main(){
	float dientich1, dientich2, dientich3, a, b, c;
	cout << "Nhap dien tich mat thu 1: "; cin >> dientich1;
	cout << "Nhap dien tich mat thu 2: "; cin >> dientich2;
	cout << "Nhap dien tich mat thu 3: "; cin >> dientich3;
	a = sqrt(dientich1/(dientich2/dientich3));
	b = dientich1/a;
	c = dientich3/a;
	float tong = a+b+c;
	cout << "Tong 3 canh cua hinh lap phuong: " << tong << endl;
	return 0;
}
