#include <iostream>
#include <string>

using namespace std;

class Fraction {
private:
    static int count;
    int num, denom;
public:
    Fraction();
    ~Fraction();
    Fraction(int, int);
    Fraction(int);
    Fraction(string);
    Fraction(const Fraction&);

    void printFraction() {
        cout << num << "/" << denom << endl;
    }

    void printCount() {
        cout << "Total objects: " << count;
    }
};

Fraction::Fraction() {
    count++;
    num = 0;
    denom = 1;
}

Fraction::~Fraction() {
    count--;
}

Fraction::Fraction(int n, int d) {
    count++;
    num = n;
    denom = d;
}
Fraction::Fraction(int n) {
    count++;
    num = n;
    denom = 1;
}
Fraction::Fraction(string s) {
    count++;
    int pos = s.find("/");
    num = stoi(s.substr(0, pos));
    denom = stoi(s.substr(pos + 1));
}
Fraction::Fraction(const Fraction& f) {
    count++;
    num = f.num;
    denom = f.denom;
}

int Fraction::count = 0;

int main() {
    Fraction f1;
    f1.printFraction();
    Fraction f2(3, 4);
    f2.printFraction();
    Fraction f3(5);
    f3.printFraction();
    f3.printCount();
    cout << endl;
    Fraction f4("6/7");
    f4.printFraction();
    Fraction f5(f2);
    f5.printFraction();
    cout << endl;
    return 0;
}