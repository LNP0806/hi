#ifndef _MY_LIB_02_
#define _MY_LIB_02_

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include <iomanip>
#define MAX_SIZE 10000

using namespace std;

struct Mon_An {
	char* ten;
	double gia;
};

struct Phan_An {
	char* ten_combo;
	Mon_An* list;
	int so_luong;
};

bool isNum(char a[]);

bool isAlpha(char a[]);

void deleteOne(char a[], int idx, int& len);

void deleteSpace(char a[]);

void remake(char a[]);

void inputNameFood(Mon_An& a);

void inputPrice(Mon_An& a);

void inputNameCombo(Phan_An& a);

void inputFoodofCombo(Phan_An& a, Mon_An* b, int n);

void addFood(Mon_An*& a, int& n);

void addCombo(Phan_An*& a, int& m, Mon_An* list_food, int n);

void createListFood(Mon_An*& a, int& n);

void createListCombo(Phan_An*& a, int& m, Mon_An* list_food);

void printListCombo(Phan_An* a, int m);

void printOneCombo(Phan_An a);

void printBill(int choice, Phan_An* a);

void printMenu(int& choice);

void printOne(Mon_An a, int i);

void printForm();

void printListFood(Mon_An* a, int n);

void freeList(Mon_An*& a, int n);

void freeListCombo(Phan_An*& a, int m);

#endif // !_MY_LIB_02_
