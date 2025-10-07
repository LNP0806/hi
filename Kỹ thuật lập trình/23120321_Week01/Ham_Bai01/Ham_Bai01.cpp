#include <iostream>

using namespace std;

void linearEquation(int a, int b) {
	if (a == 0 && b != 0) cout << "Phuong trinh vo nghiem!" << endl;
	else if (a == 0 && b == 0) cout << "Phuong trinh vo so nghiem!" << endl;
	else cout << "Nghiem cua phuong trinh: " << (-1.0) * b / a << endl;
}

int main() {
	int a = 0;
	int b = 0;
	cout << "Input a, b: ";
	cin >> a >> b;
	linearEquation(a, b);
	return 0;
}