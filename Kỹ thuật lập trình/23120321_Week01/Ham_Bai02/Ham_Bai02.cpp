#include <iostream>
#include <cmath>

using namespace std;

void linearEquation(int a, int b) {
	if (a == 0 && b != 0) cout << "Phuong trinh vo nghiem!" << endl;
	else if (a == 0 && b == 0) cout << "Phuong trinh vo so nghiem!" << endl;
	else cout << "Nghiem cua phuong trinh: " << (-1.0) * b / a << endl;
}

void quadraticEquation(int a, int b, int c) {
	if (a == 0) {
		linearEquation(b, c);
	}
	else {
		int delta = b * b - 4 * a * c;
		if (delta == 0) {
			cout << "Phuong trinh co nghiem kep: " << (1.0) * (-b) / 2 * a << endl;
		}
		else if (delta > 0) {
			cout << "Phuong trinh co 2 nghiem" << endl;
			cout << "X1: " << (1.0) * (-b + sqrt(delta)) / 2 * a << endl;
			cout << "X2: " << (1.0) * (-b - sqrt(delta)) / 2 * a << endl;
		}
		else cout << "Phuong trinh vo nghiem!" << endl;
	}
}

int main() {
	int a = 0;
	int b = 0;
	int c = 0;
	cout << "Input a, b, c: ";
	cin >> a >> b >> c;
	quadraticEquation(a, b, c);
	return 0;
}