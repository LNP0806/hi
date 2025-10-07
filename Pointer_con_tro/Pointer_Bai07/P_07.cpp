#include <iostream>
#define MAX 100

using namespace std;

void inputArray(int* a, int& n) {
	cout << "Input n: ";
	cin >> n;
	for (int* i = a; i < a + n; i++) {
		cin >> *i;
	}
}

void printArray(int* a, int n) {
	for (int* i = a; i < a + n; i++) {
		cout << *i << " ";
	}
}
int k = 0;
void countEvens(int* a, int n, int* evens) {
	for (int* i = a; i < a + n; i++) {
		if (*i % 2 == 0) {
			*(evens + k) = *i;
			k++;
		}
	}
	//	return evens;
}

//int* generateEvenArray(int *a, int n, int *count){
//	for(int *i = a ; i < a+n ; i++){
//		if(*i % )
//	}
//}

int main() {
	int n = 0;
	int a[MAX];
	int even[MAX];
	inputArray(a, n);
	countEvens(a, n, even);
	printArray(even, k);
	return 0;
}
