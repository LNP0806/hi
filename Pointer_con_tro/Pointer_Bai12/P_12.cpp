#include <iostream>
#define MAX 100

using namespace std;

void scanArr(int* a, int& n) {
	cout << "Input n: ";
	cin >> n;
	for (int* i = a; i < a + n; i++) {
		cin >> *i;
	}
}

void printArr(int* a, int n) {
	for (int* i = a; i < a + n; i++) {
		cout << *i << " ";
	}
}

void swap(int* a, int* b) {
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void sort(int* a, int n) {
	for (int i = 0; i < n-1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (*(a + i) > *(a + j)) swap((a + i), (a + j));
		}
	}
}

int len = 0;
int x[MAX];
int* mergeArr(int* a, int* b, int na, int nb) {
	len = na + nb;
	for (int i = 0; i < len; i++) {
		if (i < na) x[i] = *(a + i);
		else x[i] = *(b + i - na);
	}
	return x;
}

int main() {
	int na = 0;
	int nb = 0;
	int a[MAX];
	int b[MAX];
	scanArr(a, na);
	scanArr(b, nb);
	mergeArr(a, b, na, nb);
	sort(x, len);
	printArr(x, len);
	return 0;
}
