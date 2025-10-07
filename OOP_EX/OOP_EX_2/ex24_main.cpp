#include "ex24_lib.h"

int main() {
	Fraction a(0, 1);

	cout << "##Input Funtion##" << endl;
	a.input();
	cout << endl;

	cout << "##Output Function##" << endl;
	cout << "Fraction: ";
	a.output();
	cout << endl;
	cout << endl;

	cout << "##Get Numerator Function##" << endl;
	cout << "Numerator: " << a.getNum() << endl;
	cout << endl;

	cout << "##Set Numerator Function##" << endl;
	int new_num = 0;
	cout << "New Numerator: ";
	cin >> new_num;
	a.setNum(new_num);
	cout << "New Fraction: ";
	a.output();
	cout << endl;
	cout << endl;

	cout << "##Get Denominator Function##" << endl;
	cout << "Denominator: " << a.getDenom() << endl;
	cout << endl;

	cout << "##Set Denominator Function##" << endl;
	int new_denom = 0;
	cout << "New Denominator: ";
	cin >> new_denom;
	a.setDenom(new_denom);
	cout << "New Fraction: ";
	a.output();
	cout << endl;
	cout << endl;

	cout << "##Reduce Fraction Function##" << endl;
	Fraction reduced = a.reduce();
	cout << "Reduced Fraction: ";
	reduced.output();
	cout << endl;
	cout << endl;

	cout << "##Add Fractions Function##" << endl;
	Fraction x(0, 1);
	Fraction sum(0, 1);
	x.input();
	sum = a.add(x);
	cout << "Sumed Fraction: ";
	sum.output();
	cout << endl;
	cout << endl;

	cout << "##Compare Fractions Function##" << endl;
	Fraction y(0, 1);
	y.input();
	int cmp = a.compare(y);
	if (cmp == 1) 
	{
		a.output();
		cout << " is greater than ";
		y.output();
	}
	else if (cmp == -1)
	{
		a.output();
		cout << " is less than ";
		y.output();
	}
	else
	{
		a.output();
		cout << " is equal ";
		y.output();
	}
	cout << endl;

	return 0;
}