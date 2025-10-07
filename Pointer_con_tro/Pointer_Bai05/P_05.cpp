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
int max_num = -99;
int* findMax(int* a, int n) {
	for (int* i = a; i < a + n; i++) {
		if (max_num < *i) max_num = *i;
	}
	return &max_num;
}

int main() {
	int n = 0;
	int a[MAX];
	inputArray(a, n);
	cout << *findMax(a, n) << endl;
	return 0;
}
