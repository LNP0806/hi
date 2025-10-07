#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <new>
#define MAX_SIZE 10000001

using namespace std;

int** creatingRandomMatrix(int& m, int& n) {
	srand(time(0));
	n = rand() % 10 + 1;
	m = rand() % 10 + 1;
	
	int** a = new int*[10];
	
	for (int** i = a; i < a + m; i++)
		(*i) = new int[10];
		
	for (int** i = a; i < a + m; i++)
		for (int j = 0; j < n; j++)
			(*i)[j] = rand() % 100;
	return a;
}

void printArray2D(int** a, int m, int n) {
	cout << "Matrix " << m << 'x' << n << ":\n";
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++)
			cout << a[i][j] << ' ';
		cout << '\n';
	}
}

int main() {
//	int** ptr = NULL;
//	int m = 0;
//	int n = 0;
//		
//	ptr = creatingRandomMatrix(m, n);
//	printArray2D(ptr, m, n);

//	int* array = new(nothrow)int[10000000001];
//	
//	if (array == NULL) cout << "FAIL";
//	else cout << "SUCCESSFULL";
//	
//	for (int i = 0; i < 1000000; i++)
//		cout << array[i] << ' ';

	int* ptr = (int*) malloc(sizeof(int) * 100000001);
	
	if (ptr == NULL) cout << "FAIL";
	else cout << "SUCCESSFUL";
	
	cout << ptr << '\n';
	free(ptr);
 	cout << *ptr;
 	ptr = NULL;
	return 0;
}
