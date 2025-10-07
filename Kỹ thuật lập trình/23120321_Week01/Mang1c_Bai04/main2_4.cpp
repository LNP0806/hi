#include <iostream>
#define MAX 1000

using namespace std;

void inputArray(double a[], int& n) {
	cout << "Input n: ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}

double sumArray(double a[], int n) {
	double sum = 0.0;
	for (int i = 0; i < n; i++) {
		sum += a[i];
	}
	return sum;
}

int main() {
	int n = 0;
	double a[MAX];
	inputArray(a, n);
	cout << sumArray(a, n);
	return 0;

}