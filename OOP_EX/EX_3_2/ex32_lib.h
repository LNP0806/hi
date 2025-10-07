#ifndef _LIB32_
#define _LIB32_
#include <iostream>
#include <string>

using namespace std;

class Fraction {
private:
    static int _cnt;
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

    static void printCount() {
        cout << "Count: " << _cnt << endl;
    }

};
#endif // !_LIB32_
