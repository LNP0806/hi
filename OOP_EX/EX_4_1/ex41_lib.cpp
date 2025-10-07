#include "ex41_lib.h"

Fraction::Fraction(const int& num, const int& denom)
{
	_num = num;
	if (denom == 0) {
		cout << "Error: Deminorator can not be zero!" << endl;
		exit(1);
	}
	_denom = denom;
}

Fraction::Fraction() {
	_num = 0;
	_denom = 1;
}

Fraction::~Fraction() {}

int Fraction::GCD(int a, int b) {
	if (b == 0) return a;
	return GCD(b, a % b);
}

int Fraction::getGCD() {
	return GCD(_num, _denom);
}

Fraction Fraction::operator+(const Fraction& frac) {
	Fraction result;
	result._num = this->_num * frac._denom + frac._num * this->_denom;
	result._denom = this->_denom * frac._denom;

	int gcd = result.getGCD();
	result._num /= gcd;
	result._denom /= gcd;

	return result;
}

Fraction Fraction::operator-(const Fraction& frac) {
	Fraction result;
	result._num = this->_num * frac._denom - frac._num * this->_denom;
	result._denom = this->_denom * frac._denom;

	int gcd = result.getGCD();
	result._num /= gcd;
	result._denom /= gcd;

	return result;
}

Fraction Fraction::operator*(const Fraction& frac) {
	Fraction result;
	result._num = this->_num * frac._num;
	result._denom = this->_denom * frac._denom;

	int gcd = result.getGCD();
	result._num /= gcd;
	result._denom /= gcd;

	return result;
}

Fraction Fraction::operator/(const Fraction& frac) {
	Fraction result;
	result._num = this->_num * frac._denom;
	result._denom = this->_denom * frac._num;

	int gcd = result.getGCD();
	result._num /= gcd;
	result._denom /= gcd;

	return result;
}

bool Fraction::operator<(const Fraction& frac) {
	return (this->_num * frac._denom < frac._num * this->_denom);
}

bool Fraction::operator>(const Fraction& frac) {
	return (this->_num * frac._denom > frac._num * this->_denom);
}

bool Fraction::operator==(const Fraction& frac) {
	return (this->_num * frac._denom == frac._num * this->_denom);
}

bool Fraction::operator<=(const Fraction& frac) {
	return (this->_num * frac._denom <= frac._num * this->_denom);
}

bool Fraction::operator>=(const Fraction& frac) {
	return (this->_num * frac._denom >= frac._num * this->_denom);
}

bool Fraction::operator!=(const Fraction& frac) {
	return (this->_num * frac._denom != frac._num * this->_denom);
}

Fraction& Fraction::operator=(const Fraction& frac) {
	if (this != &frac) {
		this->_num = frac._num;
		this->_denom = frac._denom;
	}

	return *this;
}

Fraction& Fraction::operator+=(const Fraction& frac) {
	if (this != &frac) {
		this->_num = this->_num * frac._denom + frac._num * this->_denom;
		this->_denom = this->_denom * frac._denom;

		int gcd = this->getGCD();
		_num /= gcd;
		_denom /= gcd;
	}

	return *this;
}

Fraction& Fraction::operator*=(const Fraction& frac) {
	if (this != &frac) {
		this->_num = this->_num * frac._num;
		this->_denom = this->_denom * frac._denom;

		int gcd = this->getGCD();
		_num /= gcd;
		_denom /= gcd;
	}

	return *this;
}

Fraction Fraction::operator++() {
	this->_num += this->_denom;
	return *this;
}

Fraction Fraction::operator--() {
	this->_num -= this->_denom;
	return *this;
}

Fraction::operator float() const {
	return (float)_num / _denom;
}

Fraction::operator int() const {
	return _num / _denom;
}

ostream& operator<<(ostream& os, const Fraction& frac) {
	os << frac._num << "/" << frac._denom;
	return os;
}

istream& operator>>(istream& is, Fraction& frac) {
	is >> frac._num >> frac._denom;
	return is;
}