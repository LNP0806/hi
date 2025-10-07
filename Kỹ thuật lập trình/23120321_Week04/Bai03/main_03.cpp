#include "my_lib_03.h"

int main() {
	int n = 0;
	Sinh_Vien* list;
	input(list, n);
	system("cls");
	print(list, n);
	freeList(list, n);
	return 0;
}