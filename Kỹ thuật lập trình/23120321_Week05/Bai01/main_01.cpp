#include "my_lib_01.h"

int main() {
	Sinh_Vien* list = NULL;
	int n = 0;
	int choice = -1;

	while (choice != 0) {
		system("cls");
		printMenu(choice);
		switch (choice) {
		case 1: {
			system("cls");
			if (list != NULL) {
				freeList(list, n);
			}
			inputList(list, n);
			cout << "Nhap danh sach sinh vien thanh cong!" << endl;
			system("pause");
			break;
		}
		case 2: {
			system("cls");
			if (list == NULL) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				system("pause");
			}
			else {
				printList(list, n);
				system("pause");
			}
			break;
		}
		case 3: {
			system("cls");
			if (list == NULL) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				system("pause");
			}
			else {
				findMinDTB(list, n);
				system("pause");
			}
			break;
		}
		case 4: {
			system("cls");
			if (list == NULL) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				system("pause");
			}
			else {
				sortMSSV(list, n);
				cout << "Sap xep thanh cong!" << endl;
				system("pause");
			}
			break;
		}
		case 5: {
			system("cls");
			if (list == NULL) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				system("pause");
			}
			else {
				sortDTB(list, n);
				cout << "Sap xep thanh cong!" << endl;
				system("pause");
			}
			break;
		}
		case 6: {
			system("cls");
			if (list == NULL) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				system("pause");
			}
			else {
				sortName(list, n);
				cout << "Sap xep thanh cong!" << endl;
				system("pause");
			}
			break;
		}
		case 7: {
			system("cls");
			if (list == NULL) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				system("pause");
			}
			else {
				printListName(list, n);
				system("pause");
			}
			break;
		}
		case 8: {
			system("cls");
			if (list == NULL) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				system("pause");
			}
			else {
				findTwoMaxDTB(list, n);
				system("pause");
			}
			break;
		}
		case 0: {
			system("cls");
			cout << "Da thoat chuong trinh!" << endl;
			if (list != NULL) {
				freeList(list, n);
			}
			break;
		}
		}
	}
	
	return 0;
}