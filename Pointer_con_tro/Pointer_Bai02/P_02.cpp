#include <iostream>

using namespace std;

int tmp = 0;
int* sum(int* a, int* b) {
	tmp = *a + *b;
	return &tmp;
}

int main() {
	int a = 0;
	int b = 0;
	cout << "Input a, b: ";
	cin >> a >> b;
	cout << *sum(&a, &b);
	return 0;
}
