#include "my_lib_lab02_01.h"

int main() {
	char fileName[] = "ListofStudents.bin";
	Student* list = nullptr;
	int n = 0;
	list = inputStudentList(n);
	writeStudentList(fileName, list, n);
	list = readStudentListFromFile(fileName, n);
	system("cls");
	printListofStudent(list, n);
	freeList(list);
	return 0;
}