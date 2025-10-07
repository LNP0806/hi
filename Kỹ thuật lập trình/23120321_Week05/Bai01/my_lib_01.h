#ifndef _MY_LIB_01_
#define _MY_LIB_01_
#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <cstring>
#include <iomanip>

#define MAX_SIZE 1000

using namespace std;

struct Sinh_Vien {
	char* MSSV;
	char* ten;
	double dtb;
};

bool checkCode(char a[]);

bool isSpace(char tmp[]);

bool checkSameCode(Sinh_Vien* a, int n, char tmp[]);

bool checkAlpha(char a[]);

bool checkNum(char a[]);

void remake(char a[]);

void reverseName(char a[]);

void inputList(Sinh_Vien*& a, int& n);

void printForm();

void printList(Sinh_Vien* a, int n);

void printOne(Sinh_Vien a);

bool isPartofString(char* a, char b[]);

void findName(Sinh_Vien* a, int n);

void findMinDTB(Sinh_Vien* a, int n);

void swap(Sinh_Vien*& a, Sinh_Vien*& b);

void sortMSSV(Sinh_Vien* a, int n);

void sortDTB(Sinh_Vien* a, int n);

int compareName(char* a, char* b);

void sortName(Sinh_Vien* a, int n);

void findTwoMaxDTB(Sinh_Vien* a, int n);

void printListName(Sinh_Vien* a, int n);

void printMenu(int& choice);

void freeList(Sinh_Vien*& a, int n);


#endif // !_MY_LIB_01_

