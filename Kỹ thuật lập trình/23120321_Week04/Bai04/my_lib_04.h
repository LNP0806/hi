#ifndef _MY_LIB_
#define _MY_LIB_
#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <iomanip>
#include <Windows.h>
#include <cstring>
#define MAX_SIZE 1000

using namespace std;

struct Sinh_Vien
{
	char* ten;
	float toan;
	float ly;
	float hoa;
	float dtb;
	char* xeploai;
	char* diachi;
};

int isNumber(char []);

int isAlpha(char[]);

void remake(char*&);

void input(Sinh_Vien*&, int&);

void print(Sinh_Vien*, int);

void freeList(Sinh_Vien*&, int);

void calculateAverange(Sinh_Vien*, int);

void classificate(Sinh_Vien*&, int);

bool checkSame(char*, char*);

void printIdx(Sinh_Vien*, int);

void findAddress(Sinh_Vien*, int, char*&);

void printMenu();

#endif // !_MY_LIB_

