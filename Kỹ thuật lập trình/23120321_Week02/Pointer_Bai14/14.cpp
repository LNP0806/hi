#include <iostream>

using namespace std;

void hoanVi(float* x, float* y) {
	float tg;
	tg = *x;
	*x = *y;
	*y = tg;
}

int main() {
	float a, b;
	a = 6.5;
	b = 7.5;

	hoanVi(&a, &b);

	cout << "a=" << a << "; b=" << b << endl;
	return 0;
}