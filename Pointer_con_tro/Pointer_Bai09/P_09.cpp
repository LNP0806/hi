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

int* ptr = new int[MAX];

int* tim_day_tang_dai_nhat(int* a, int n, int& length_max) {
	int start_idx = 0;
	int end_idx = 0;
	int length = 1;
	for (int i = 0; i < n - 1; i++) {
		if (*(a + i) > *(a + i + 1)) {
			if (length > length_max) length_max = length;
			length = 1;
			start_idx = i + 1;
		}
		else {
			length++;
			end_idx = i;
		}
	}
	if (*(a + start_idx) >= *(a + end_idx)) length_max = 1;
	for (int i = 0; i < end_idx - start_idx; i++) {
		*(ptr + i) = a[start_idx + i];
	}
	return ptr;
}

int main() {
	int n = 0;
	int a[MAX];
	int length_max = 1;
	inputArray(a, n);
	printArray(tim_day_tang_dai_nhat(a, n, length_max), length_max);
	delete ptr;
	return 0;
}
