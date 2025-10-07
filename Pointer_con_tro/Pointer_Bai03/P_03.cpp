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

int main() {
	int n = 0;
	int a[MAX];
	inputArray(a, n);
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	return 0;
}
