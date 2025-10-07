#include "my_lib_02.h"

int main() {
	Mon_An* list_food = NULL;
	int n = 0;
	Phan_An* list_combo = NULL;
	int m = 0;
	int choice = -1;
	int selec = 0;
	createListFood(list_food, n);
	createListCombo(list_combo, m, list_food);

	while (choice != 0) {
		system("cls");
		printMenu(choice);
		switch (choice) {
		case 1: {
			system("cls");
			cout << "Chon mot trong nhung phan an sau" << endl;
			printListCombo(list_combo, m);
			cout << "Lua chon: ";
			char tmp[MAX_SIZE]{};
			int len = 0;
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
			while (isNum(tmp) == false || len == 0 || atoi(tmp) < 1 || atoi(tmp) > m) {
				if (isNum(tmp) == false) cout << "Chi duoc nhap so! Vui long nhap lai!" << endl;
				else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
				else if (atoi(tmp) < 1 || atoi(tmp) > m) cout << "Chi duoc nhap so tu 1 den " << m << "! Vui long nhap lai!" << endl;
				cout << "lua chon: ";
				cin.getline(tmp, MAX_SIZE);
				len = strlen(tmp);
			}
			selec = atoi(tmp);
			cout << "Chon phan an thanh cong!" << endl;
			system("pause");
			break;
		}
		case 2: {
			system("cls");
			printBill(selec, list_combo);
			system("pause");
			break;
		}
		case 3: {
			system("cls");
			addFood(list_food, n);
			cout << "Them mon thanh cong!" << endl;
			system("pause");
			break;
		}
		case 4: {
			system("cls");
			addCombo(list_combo, m, list_food, n);
			cout << "Them phan an thanh cong!" << endl;
			break;
		}
		case 0: {
			system("cls");
			cout << "Da thoat chuong trinh!" << endl;
			freeListCombo(list_combo, m);
			freeList(list_food, n);
			break;
		}
		}
	}	
	return 0;
}