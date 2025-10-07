#include "my_lib_05.h"

int main() {
	int n = 0;
	int choice = -1;
	char tmp[MAX_SIZE];
	Sinh_Vien* list = NULL;
	char* dc = NULL;
	while (choice != 0) {
		system("cls");
		printMenu();
		cout << "Lua chon: ";
		cin.getline(tmp, MAX_SIZE);
		while (isNumber(tmp) < 2 || atof(tmp) < 0 || atof(tmp) > 3) {
			cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
			system("cls");
			printMenu();
			cout << "Lua chon: ";
			cin.getline(tmp, MAX_SIZE);
		}
		choice = (int)atoi(tmp);
		switch (choice) {
		case 1: {
			system("cls");
			input(list, n);
			cout << "Nhan bat ki phim nao de quay lai!" << endl;
			system("pause");
			break;
		}
		case 2: {
			system("cls");
			if (!list) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
			}
			else {
				print(list, n);
			}
		}
		case 3: {
			system("cls");
			if (!list) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
			}
			else {
				findAddress(list, n, dc);
			}
		}
		case 0: {
			system("cls");
			cout << "Chuong trinh da ket thuc!";
			freeList(list, n);
			return 0;
		}
		}
	}
	return 0;
}