#include <iostream>
#include <cstring>
#include <cmath>
#include <limits>

using namespace std;

void dumpFloat(float* p) {
	unsigned int val = *(unsigned int*)p;
	unsigned int dau = val >> 31;
	unsigned int mu = (val >> 23) & 0xFF;
	unsigned int tri = val & 0x7FFFFF;

	cout << dau << " ";

	for (int i = 7; i >= 0; i--)
	{
		cout << ((mu >> i) & 1);
	}
	cout << " ";

	for (int i = 22; i >= 0; i--)
	{
		cout << ((tri >> i) & 1);
	}
	cout << endl;
}

void forceFloat(float* f, const char* s) {
	int dau = 0;
	int mu = 0;
	float tri = 1.0f;

	if (s[0] == '1') dau = -1;
	else dau = 1;

	for (int i = 1; i <= 8; i++)
	{
		mu += (s[i] - '0') * (int)pow(2, 8 - i);
	}
	mu -= 127;

	for (int i = 9; i < 32; i++)
	{
		tri += (s[i] - '0') * (int)pow(2, 8 - i);
	}

	*f = dau * tri * (int)pow(2, mu);
}

int main() {
	float number;

	cout << "Day nhi phan cua 1.3E+20: ";
	number = 1.3e+20f;
	dumpFloat(&number);
	cout << endl;

	// So float duong nho nhat lon hon 0 la 1.[23 so 0] * 2^(-126)
	number = (1.0 + 0e-23) * powf(2, -126);
	cout << "Day nhi phan cua so nho nhat lon hon 0: ";
	dumpFloat(&number);
	cout << endl;

	// infinity
	number = (float)INFINITY;
	cout << "Day nhi phan cua so vo cung (inf): ";
	dumpFloat(&number);
	cout << endl;

	// NaN
	number = (float)NAN;
	cout << "Day nhi phan cua NaN: ";
	dumpFloat(&number);
	cout << endl;

	// X - (vo cung)
	number = 100.0f - INFINITY;
	cout << "Day nhi phan cua ket qua 100.0 - (vo cung): ";
	dumpFloat(&number);
	cout << endl;

	// (vo cung) - (vo cung)
	number = INFINITY - INFINITY;
	cout << "Day nhi phan cua ket qua (vo cung) - (vo cung): ";
	dumpFloat(&number);
	cout << endl;

	// X/0 (chia cho 0) -> ra (vo cung)
	number = numeric_limits<float>::infinity();
	cout << "Day nhi phan cua ket qua X/0 (vo cung): ";
	dumpFloat(&number);
	cout << endl;

	// 0/0 -> ra NaN
	number = numeric_limits<float>::quiet_NaN();
	cout << "Day nhi phan cua ket qua 0/0 (NaN): ";
	dumpFloat(&number);
	cout << endl;

	// sqrt(-1)
	number = -1.0f;
	number = sqrt(number);
	cout << "Day nhi phan cua ket qua sqrt(-1): ";
	dumpFloat(&number);
	cout << endl;

	return 0;
}