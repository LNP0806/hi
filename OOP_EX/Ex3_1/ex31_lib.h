#ifndef _LIB31_
#define _LIB31_
#include <iostream>
#include <string>

using namespace std;

class Fraction {
private:
    int _num, _denom;
public:
    Fraction();
    ~Fraction();
    Fraction(const int, const int);
    Fraction(const int);
    Fraction(const char*);
    Fraction(const Fraction&);

    void printFraction() {
        cout << _num << "/" << _denom << endl;
    }

};


#endif // !_LIB31_
