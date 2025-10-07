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

//void printArr(int *a, int n){
//	for(int *i = a ; i < a+n ; i++){
//		cout << *i << " ";
//	}
//}

void printArr(int a[], int n) {
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
}

int len = 0;

//int *ptr = new int[MAX];
int x[MAX];
int* mergeArr(int* a, int* b, int na, int nb) {
	len = na + nb;
	for (int i = 0; i < len; i++) {
		if (i < na) x[i] = *(a + i);
		else x[i] = *(b + i - na);

		//		if(i < na) *(ptr+i) = *(a+i);
		//		else *(ptr+i) = *(b+i-na);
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
	int* ptr = mergeArr(a, b, na, nb);
	printArr(ptr, len);
	//	delete[] ptr;
	return 0;
}
