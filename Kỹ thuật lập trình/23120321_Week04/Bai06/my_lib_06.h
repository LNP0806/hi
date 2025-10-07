#ifndef _MY_LIB_
#define _MY_LIB_
#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <iomanip>
#include <Windows.h>
#include <cstring>
#define MAX_SIZE 1000

using namespace std;

struct Sach
{
	char* ma;
	char* ten;
	char* tacgia;
	char* nxb;
	double gia;
	int trang;
	int nam;
};

int isNumber(char a[]);

int isAlpha(char a[]);

bool checkCode(char a[]);

bool checkSpace(char a[]);

void remake(char*& a);

void input(Sach*& a, int& n);

void printForm();

void print(Sach* a, int n);

void swap(Sach* a, Sach* b);

void sortYear(Sach* a, int n);

void findMaxPrice(Sach* a, int n);

void addBook(Sach*& a, int& n);

void deleteBook(Sach*& a, int& n);

void freeList(Sach*& a, int n);

void printMenu();

#endif // !_MY_LIB_