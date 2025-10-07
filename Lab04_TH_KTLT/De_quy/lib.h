#ifndef _LIB_
#define _LIB_
#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <cmath>
#include <cstring>
#define ll long long

using namespace std;

ll sumSequence(ll n);

ll factorial(ll n);

ll power(ll x, ll n);

int countDigits(int n);

int countODigits(int n);

bool isEvenDigits(int n);

int GCD(int a, int b);

int LCM(int a, int b);

int reverseNumber(int n);

void binaryValue(int n);

ll fibonacci(ll n);

bool isPallinrome(char* s, int left, int right);

void print(int n);

void stringPermutation(char* s, int i, int n);

void printMenu(int& n);

void process();

#endif // !LIB
