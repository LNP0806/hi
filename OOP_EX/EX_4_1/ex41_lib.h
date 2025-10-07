#ifndef _LIB41_
#define _LIB41_
#include <iostream>

using namespace std;

class Fraction
{
private:
	int _num;
	int _denom;
	int GCD(int, int);
	Fraction reduce();
public:
	Fraction();
	Fraction(const int&, const int&);
	~Fraction();

	int getGCD();

	Fraction operator+ (const Fraction&);
	Fraction operator- (const Fraction&);
	Fraction operator* (const Fraction&);
	Fraction operator/ (const Fraction&);

	bool operator< (const Fraction&);
	bool operator> (const Fraction&);
	bool operator== (const Fraction&);
	bool operator<= (const Fraction&);
	bool operator>= (const Fraction&);
	bool operator!= (const Fraction&);

	Fraction& operator= (const Fraction&);
	Fraction& operator+=(const Fraction&);
	Fraction& operator*=(const Fraction&);

	Fraction operator++();
	Fraction operator--();

	operator float() const;
	operator int() const;

	friend ostream& operator<<(ostream&, const Fraction&);
	friend istream& operator>>(istream&, Fraction&);
};

#endif // !_LIB41_
