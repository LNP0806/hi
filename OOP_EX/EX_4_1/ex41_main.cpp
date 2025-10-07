#include "ex41_lib.h"

using namespace std;

int main() {
    Fraction f1(3, 4);
    Fraction f2(5, 6);
    Fraction result;

    cout << "Fraction 1: " << f1 << endl;
    cout << "Fraction 2: " << f2 << endl;

    result = f1 + f2;
    cout << "f1 + f2 = " << result << endl;

    result = f1 - f2;
    cout << "f1 - f2 = " << result << endl;

    result = f1 * f2;
    cout << "f1 * f2 = " << result << endl;

    result = f1 / f2;
    cout << "f1 / f2 = " << result << endl;

    cout << "f1 < f2: " << ((f1 < f2) ? "True" : "False") << endl;
    cout << "f1 > f2: " << ((f1 > f2) ? "True" : "False") << endl;
    cout << "f1 == f2: " << ((f1 == f2) ? "True" : "False") << endl;
    cout << "f1 <= f2: " << ((f1 <= f2) ? "True" : "False") << endl;
    cout << "f1 >= f2: " << ((f1 >= f2) ? "True" : "False") << endl;
    cout << "f1 != f2: " << ((f1 != f2) ? "True" : "False") << endl;

    f1 += f2;
    cout << "f1 += f2 -> " << f1 << endl;

    f1 *= f2;
    cout << "f1 *= f2 -> " << f1 << endl;

    cout << "++f1: " << ++f1 << endl;
    cout << "--f1: " << --f1 << endl;

    float fValue = (float)f1;
    int iValue = (int)f1;

    cout << "f1 as float: " << fValue << endl;
    cout << "f1 as int: " << iValue << endl;

    Fraction frac;
    cout << "Enter a fraction: ";
    cin >> frac;
    cout << "You entered: " << frac << endl;

    return 0;
}
