#include "ex24_lib.h"

void Fraction::input() {
	cout << "Input Numerator: ";
	cin >> numerator;

	cout << "Input Demoninator: ";
	cin >> denominator;
}

void Fraction::output() {
	cout << numerator << "/" << denominator;
}

int Fraction::getNum() {
	return numerator;
}

void Fraction::setNum(int new_num) {
	numerator = new_num;
}

int Fraction::getDenom() {
	return denominator;
}

void Fraction::setDenom(int new_denom) {
	denominator = new_denom;
}

int getGCD(int a, int b) {
	if (b == 0) return a;
	return getGCD(b, a % b);
}

Fraction Fraction::reduce() {
	int gcd = getGCD(numerator, denominator);

	return Fraction(numerator / gcd, denominator / gcd);
}

Fraction Fraction::inverse() {
	return Fraction(denominator, numerator);
}

Fraction Fraction::add(Fraction y) {
	Fraction sum(0, 1);

	int gcd_x = getGCD(numerator, denominator);
	int gcd_y = getGCD(y.numerator, y.denominator);

	sum.numerator = (numerator / gcd_x) * (y.denominator / gcd_y) + (denominator / gcd_x) * (y.numerator / gcd_y);
	sum.denominator = (denominator / gcd_x) * (y.denominator / gcd_y);

	sum = sum.reduce();

	return sum;
}

int Fraction::compare(Fraction y) {
	if ((numerator * y.denominator) > (y.numerator * denominator)) return 1;
	else if ((numerator * y.denominator) < (y.numerator * denominator)) return -1;
	else return 0;
}