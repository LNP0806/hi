#include "ex33_lib.h"

int main() {
	Array a1;
	a1.printArray();

	Array a2(5);
	a2.printArray();

	int arr[3] = { 1, 2, 3 };
	Array a3(arr, 3);
	a3.printArray();

	Array a4(a3);
	a4.printArray();

	return 0;
}