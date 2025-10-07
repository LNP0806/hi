#include <iostream>
#include <cmath>
#define ESP 1e-6

using namespace std;

void triange(double a, double b, double c) {
	if (fabs(a - b) <= ESP && fabs(b - c) <= ESP) cout << "Tam giac deu.";
	else if (fabs(a*a - (b*b + c*c)) <= ESP || fabs(b*b - (a*a + c*c)) <= ESP || fabs(c*c - (b*b + a*a)) <= ESP) {
		if (fabs(a - b) <= ESP || fabs(b - c) <= ESP || fabs(c - a) <= ESP) cout << "Tam giac vuong can.";
		else cout << "Tam giac vuong.";
	}
	else if (fabs(a - b) <= ESP || fabs(b - c) <= ESP || fabs(c - a) <= ESP) cout << "Tam giac can.";
	else cout << "Tam giac thuong.";
}

int main() {
	double a = 0.0;
	double b = 0.0;
	double c = 0.0;
	cout << "Input a, b, c: ";
	cin >> a >> b >> c;
	triange(a, b, c);
	return 0;
}