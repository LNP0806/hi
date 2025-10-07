#ifndef _HEADER_
#define _HEADER_

#include <iostream>
#include <Windows.h>

using namespace std;

void inputArray(int*&, int&);

void printArray(int*, int);

int* findMax(int*, int);

int* copyArray(int*, int);

int* countEvens(int*, int, int*);

int* generateEvenArray(int*, int, int*);

int* findLargestSumSubarray(int*, int, int&, int&);

int* findLongestAscendingSubarray(int*, int, int&);

void swap(int*, int*);

void swapArrays(int*, int*, int&, int&);

int* concatenateTwoArrays(int*, int*, int, int);

int* mergeTwoArrays(int*, int*, int, int, int&);

void printMenu(int&);

#endif // !HEADER


