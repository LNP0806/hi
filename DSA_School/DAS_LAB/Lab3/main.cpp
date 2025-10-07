#include "lib.h"

void inputArray(int a[], int& n) {
	cout << "Input n: ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}

int main() {
	int a[100];
	int n = 0;
	int x = 0;
	inputArray(a, n);

	node* pRoot = createTree(a, n);

	cout << "LNR: ";
	LNR(pRoot);
	cout << endl;

	cout << isBST(pRoot) << endl;

	return 0;
}