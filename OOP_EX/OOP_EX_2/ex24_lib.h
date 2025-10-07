#ifndef _LIB24_
#define _LIB24_
#include <iostream>
#include <cmath>

using namespace std;

class Fraction {
  private:
	int numerator;
	int denominator;
	
  public:
	Fraction(int num, int denom) {
		numerator = num;
		denominator = denom;
	}
	void input();
	void output();
	int getNum();
	void setNum(int);
	int getDenom();
	void setDenom(int);
	Fraction reduce();
	Fraction inverse();
	Fraction add(Fraction);
	int compare(Fraction);
};

#endif _LIB24_
