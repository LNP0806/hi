#include "my_lib_06.h"

int main() {
	int n = 0;
	int choice = -1;
	char tmp[MAX_SIZE];
	Sach* list = NULL;
	char* dc = NULL;
	while (choice != 0) {
		system("cls");
		printMenu();
		cin.getline(tmp, MAX_SIZE);
		while (isNumber(tmp) < 2 || atoi(tmp) < 0 || atoi(tmp) > 6) {
			cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
			system("cls");
			printMenu();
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
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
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
				sortYear(list, n);
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
			}
		}
		case 4: {
			system("cls");
			if (!list) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
			}
			else {
				findMaxPrice(list, n);
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
			}
		}
		case 5: {
			system("cls");
			if (!list) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
			}
			else {
				addBook(list, n);
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
			}
		}
		case 6: {
			system("cls");
			if (!list) {
				cout << "Vui long nhap danh sach truoc!" << endl;
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
			}
			else {
				deleteBook(list, n);
				cout << "Nhan bat ki phim nao de quay lai!" << endl;
				system("pause");
				break;
			}
		}
		case 0: {
			system("cls");
			cout << "Chuong trinh da ket thuc!";
			break;
		}
		}
	}
	if (!list) {
		cout << 1;
		freeList(list, n);
	}
	return 0;
}