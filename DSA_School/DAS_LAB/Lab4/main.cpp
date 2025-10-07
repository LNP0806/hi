#include "lib.h"

void inputArray(int a[], int& n) {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}

int main() {
	int n = 0;
	int a[100];

	inputArray(a, n);

	node* pRoot = createAVLTree(a, n);

	levelOrder(pRoot);

	return 0;
}