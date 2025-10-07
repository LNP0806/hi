#include "ex31_lib.h"

int main() {
    Fraction f1;
    f1.printFraction();

    Fraction f2(1, 2);
    f2.printFraction();

    Fraction f3(8);
    f3.printFraction();


    Fraction f4("3/4");
    f4.printFraction();

    Fraction f5(f4);
    f5.printFraction();

    return 0;
}