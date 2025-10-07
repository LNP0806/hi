#ifndef _MY_LIB_
#define _MY_LIB_
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <cstring>
#include <iomanip>

using namespace std;

struct Student {
	char MSSV[10];
	char hoten[30];
	double gpa;
};

bool isIntNum(char a[]);

bool isDoubleNum(char a[]);

bool isAlpha(char a[]);

void deleteOne(char a[], int& len, int idx);

void deleteSpace(char a[], int& len);

void remake(char a[], int& len);

void inputCodeStudent(Student& a);

void inputNameStudent(Student& a);

void inputGPA(Student& a);

Student* inputStudentList(int& n);

void printForm();

void printOneStudent(Student a, int i);

void writeStudentList(char fileName[], Student* studentList, int n);

Student* readStudentListFromFile(char fileName[], int& n);

void printListofStudent(Student* list, int n);

void freeList(Student*& a);

#endif // !_MY_LIB_

