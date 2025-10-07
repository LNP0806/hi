#ifndef _MY_LIB_
#define _MY_LIB_

#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

void inputMatrix(int**&, int&, int&);

void generateRandomMatrix(int**&, int&, int&);

void printMatrix(int**, int, int);

int** calculateProductMatrix(int*, int*, int, int);

void swapRows(int**, int, int);
void swapColumns(int**, int, int, int);

int** transposeMatrix(int**, int, int);

int** concatenateMatricesByRow(int**, int**, int, int);
int** concatenateMatricesByCol(int**, int**, int, int);

int** multiplyMatrices(int**, int**, int, int, int, int);

int** findLargestSubmatrix(int**, int, int, int&, int&);

void printMenu(int&);

void inputArray(int*&, int&);

#endif // !_MY_LIB_
