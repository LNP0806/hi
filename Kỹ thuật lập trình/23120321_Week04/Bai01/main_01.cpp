#include "my_lib_01.h"

int main() {
	int n = 0;
	Sinh_Vien* list;
	input(list, n);
	system("cls");
	print(list, n);
	system("pause");
	freeList(list, n);
	return 0;
}