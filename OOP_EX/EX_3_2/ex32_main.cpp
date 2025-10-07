#include "ex32_lib.h"

int Fraction::_cnt = 0;

int main() {
    Fraction f1;
    f1.printFraction();

    Fraction f2(1, 2);
    f2.printFraction();

    Fraction f3(8);
    f3.printFraction();
    f3.printCount();


    Fraction f4("3/4");
    f4.printFraction();

    Fraction f5(f4);
    f5.printFraction();

    Fraction::printCount();

    return 0;
}