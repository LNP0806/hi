#include "ex32_lib.h"

Fraction::Fraction() {
    _cnt++;
    _num = 0;
    _denom = 1;
}

Fraction::Fraction(const int num, const int denom) {
    _cnt++;
    _num = num;
    _denom = denom;
}

Fraction::Fraction(const int num) {
    _cnt++;
    _num = num;
    _denom = 1;
}

Fraction::Fraction(const char* s) {
    _cnt++;
    int len = strlen(s);
    char* sTemp = new char[len + 1];
    strcpy_s(sTemp, len + 1, s);
    const char* delimiters = "-/";
    char* temp;
    char* sCur = strtok_s(sTemp, delimiters, &temp);
    _num = atoi(sCur);
    sCur = strtok_s(nullptr, delimiters, &temp);
    _denom = atoi(sCur);
}

Fraction::Fraction(const Fraction& f) {
    _cnt++;
    _num = f._num;
    _denom = f._denom;
}

Fraction::~Fraction() {
    _cnt--;
}