#include "my_lib_02.h"

bool isNum(char a[]) {
	int len = strlen(a);
	for (int i = 0; i < len; i++) {
		if (!isdigit(a[i])) return false;
	}
	return true;
}

bool isAlpha(char a[]) {
	int len = strlen(a);
	for (int i = 0; i < len; i++) {
		if (a[i] >= 'a' && a[i] <= 'z' || a[i] >= 'A' && a[i] <= 'Z' || a[i] == ' ') {
			continue;
		}
		else {
			return false;
		}
	}
	return true;
}

void deleteOne(char a[], int idx, int& len) {
	len = strlen(a);
	for (int i = idx; i < len - 1; i++) {
		a[i] = a[i + 1];
	}
	a[len - 1] = '\0';
	len = strlen(a);
}

void deleteSpace(char a[]) {
	int len = strlen(a);
	int check = 0;
	for (int i = 0; i < len; i++) {
		if (a[i] != ' ') check = 1;
		if (check != 1) {
			deleteOne(a, i, len);
			i--;
			continue;
		}
		if (a[i] == ' ' && a[i + 1] == ' ' && check == 1) {
			deleteOne(a, i, len);
			i--;
		}
	}
	if (a[len - 1] == ' ') deleteOne(a, len - 1, len);
}

void remake(char a[]) {
	deleteSpace(a);
	int len = strlen(a);
	for (int i = 0; i < len; i++) {
		if (i == 0 || a[i - 1] == ' ') a[i] = toupper(a[i]);
		else a[i] = tolower(a[i]);
	}
}

void inputNameFood(Mon_An& a) {
	char tmp[MAX_SIZE]{};
	int len = 0;
	cout << "Nhap ten mon an: ";
	cin.getline(tmp, MAX_SIZE);
	len = strlen(tmp);
	while (isAlpha(tmp) == false || len == 0) {
		if (isNum(tmp) == false) cout << "Chi duoc nhap chu cai! Vui long nhap lai!" << endl;
		else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap ten mon an: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
	}
	
	remake(tmp);
	a.ten = new char[len + 1];
	strcpy(a.ten, tmp);
}

void inputPrice(Mon_An& a) {
	char tmp[MAX_SIZE]{};
	int len = 0;
	cout << "Nhap gia mon an: ";
	cin.getline(tmp, MAX_SIZE);
	len = strlen(tmp);
	while (isNum(tmp) == false || len == 0) {
		if (isNum(tmp) == false) cout << "Chi duoc nhap chu so! Vui long nhap lai!" << endl;
		else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap gia mon an: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
	}
	a.gia = atof(tmp);
}

void inputNameCombo(Phan_An& a) {
	char tmp[MAX_SIZE]{};
	int len = 0;
	cout << "Nhap ten phan an: ";
	cin.getline(tmp, MAX_SIZE);
	len = strlen(tmp);
	while (isAlpha(tmp) == false || len == 0) {
		if (isNum(tmp) == false) cout << "Chi duoc nhap chu cai! Vui long nhap lai!" << endl;
		else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap ten phan an: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
	}
	remake(tmp);
	a.ten_combo = new char[len + 1];
	strcpy(a.ten_combo, tmp);
}

void inputFoodofCombo(Phan_An& a, Mon_An* b, int n) {
	char tmp[MAX_SIZE]{};
	int len = 0;
	cout << "Nhap so luong mon an: ";
	cin.getline(tmp, MAX_SIZE);
	len = strlen(tmp);
	while (isNum(tmp) == false || len == 0 || atoi(tmp) < 1) {
		if (isNum(tmp) == false) cout << "Chi duoc nhap chu so! Vui long nhap lai!" << endl;
		else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
		else if (atoi(tmp) < 1) cout << "Chi nhap so tu 1 den " << n << "! Vui long nhap lai!" << endl;
		cout << "Nhap so luong mon an: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
	}
	a.so_luong = atoi(tmp);
	a.list = new Mon_An[a.so_luong];
	int temp = 0;
	for (int i = 0; i < a.so_luong; i++) {
		cout << "Chon mon thu " << i + 1 << ": ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
		while (isNum(tmp) == false || len == 0 || atoi(tmp) < 1 || atoi(tmp) > n) {
			if (isNum(tmp) == false) cout << "Chi duoc nhap chu so! Vui long nhap lai!" << endl;
			else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
			else if (atoi(tmp) < 1 || atoi(tmp) > n) cout << "Chi nhap so tu 1 den " << n << "! Vui long nhap lai!" << endl;
			cout << "Chon mon thu " << i + 1 << ": ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
		}
		temp = atoi(tmp);
		a.list[i] = b[temp - 1];
	}
}

void addFood(Mon_An*& a, int& n) {
	char tmp[MAX_SIZE]{};
	int len = 0;
	cout << "Nhap so luong mon an muon them: ";
	cin.getline(tmp, MAX_SIZE);
	len = strlen(tmp);
	while (isNum(tmp) == false || atoi(tmp) < 1 || len == 0) {
		if (isNum(tmp) == false) cout << "Chi duoc nhap so! Vui long nhap lai!" << endl;
		else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
		else if (atoi(tmp) < 1) cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap so luong mon an muon them: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
	}
	int temp = atoi(tmp);
	n += temp;
	Mon_An* b = new Mon_An[n];
	for (int i = 0; i < n - temp; i++) {
		b[i] = a[i];
	}
	for (int i = n - temp; i < n; i++) {
		cout << "Nhap thong tin mon an thu " << i + 1 << endl;
		inputNameFood(b[i]);
		inputPrice(b[i]);
	}
	delete[] a;
	a = new Mon_An[n];
	for (int i = 0; i < n; i++) {
		a[i] = b[i];
	}
	delete[] b;
}

void createListFood(Mon_An*& a, int& n) {
	n = 6;
	a = new Mon_An[n];
	for (int i = 0; i < 6; i++) {
		switch (i) {
		case 0: {
			char tmp[] = "Burger";
			a[i].ten = new char[strlen(tmp) + 1];
			strcpy(a[i].ten, tmp);
			a[i].gia = 130;
			break;
		}
		case 1: {
			char tmp[] = "Cheese Burger";
			a[i].ten = new char[strlen(tmp) + 1];
			strcpy(a[i].ten, tmp);
			a[i].gia = 150;
			break;
		}
		case 2: {
			char tmp[] = "Chicken Burger";
			a[i].ten = new char[strlen(tmp) + 1];
			strcpy(a[i].ten, tmp);
			a[i].gia = 200;
			break;
		}
		case 3: {
			char tmp[] = "Drink";
			a[i].ten = new char[strlen(tmp) + 1];
			strcpy(a[i].ten, tmp);
			a[i].gia = 130;
			break;
		}
		case 4: {
			char tmp[] = "Potato";
			a[i].ten = new char[strlen(tmp) + 1];
			strcpy(a[i].ten, tmp);
			a[i].gia = 120;
			break;
		}
		case 5: {
			char tmp[] = "Iced Cream";
			a[i].ten = new char[strlen(tmp) + 1];
			strcpy(a[i].ten, tmp);
			a[i].gia = 160;
			break;
		}
		}
	}
}

void addCombo(Phan_An*& a, int& m, Mon_An* list_food, int n) {
	cout << "Danh sach cac mon an" << endl;
	printListFood(list_food, n);
	char tmp[MAX_SIZE]{};
	int len = 0;
	cout << "Nhap so luong phan an muon them: ";
	cin.getline(tmp, MAX_SIZE);
	len = strlen(tmp);
	while (isNum(tmp) == false || atoi(tmp) < 1 || len == 0) {
		if (isNum(tmp) == false) cout << "Chi duoc nhap so! Vui long nhap lai!" << endl;
		else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
		else if (atoi(tmp) < 1) cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap so luong phan an muon them: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
	}

	int temp = atoi(tmp);
	m += temp;
	Phan_An* b = new Phan_An[m];
	for (int i = 0; i < m - temp; i++) {
		b[i] = a[i];
	}
	for (int i = m - temp; i < m; i++) {
		cout << "Nhap thong tin phan an thu " << i + 1 << endl;
		inputNameCombo(b[i]);
		inputFoodofCombo(b[i], list_food, n);
	}
	delete[] a;
	a = new Phan_An[m];
	for (int i = 0; i < m; i++) {
		a[i] = b[i];
	}
	delete[] b;
}

void createListCombo(Phan_An*& a, int& m, Mon_An* list_food) {
	m = 4;
	a = new Phan_An[m];
	for (int i = 0; i < m; i++) {
		switch (i) {
		case 0: {
			char tmp[] = "Phan an A";
			a[i].ten_combo = new char[strlen(tmp) + 1];
			strcpy(a[i].ten_combo, tmp);
			a[i].so_luong = 3;
			a[i].list = new Mon_An[a[i].so_luong];
			a[i].list[0] = list_food[0];
			a[i].list[1] = list_food[3];
			a[i].list[2] = list_food[4];
			break;
		}
		case 1: {
			char tmp[] = "Phan an B";
			a[i].ten_combo = new char[strlen(tmp) + 1];
			strcpy(a[i].ten_combo, tmp);
			a[i].so_luong = 3;
			a[i].list = new Mon_An[a[i].so_luong];
			a[i].list[0] = list_food[1];
			a[i].list[1] = list_food[3];
			a[i].list[2] = list_food[4];
			break;
		}
		case 2: {
			char tmp[] = "Phan an C";
			a[i].ten_combo = new char[strlen(tmp) + 1];
			strcpy(a[i].ten_combo, tmp);
			a[i].so_luong = 3;
			a[i].list = new Mon_An[a[i].so_luong];
			a[i].list[0] = list_food[2];
			a[i].list[1] = list_food[3];
			a[i].list[2] = list_food[4];
			break;
		}
		case 3: {
			char tmp[] = "Phan an D";
			a[i].ten_combo = new char[strlen(tmp) + 1];
			strcpy(a[i].ten_combo, tmp);
			a[i].so_luong = 4;
			a[i].list = new Mon_An[a[i].so_luong];
			a[i].list[0] = list_food[2];
			a[i].list[1] = list_food[3];
			a[i].list[2] = list_food[4];
			a[i].list[3] = list_food[5];
			break;
		}
		}
	}
}

void printOne(Mon_An a, int i) {
	cout << setw(4) <<  i;
	cout << setw(20) << left << a.ten;
	cout << " | ";
	cout << setw(10) << left << a.gia << endl;
}

void printForm() {
	cout << setw(4) << left << "STT";
	cout << setw(20) << left << "Mon an";
	cout << " | ";
	cout << setw(10) << left << "Gia tien" << endl;
}

void printListFood(Mon_An* a, int n) {
	printForm();
	for (int i = 0; i < n; i++) {
		printOne(a[i], i+1);
	}
}

void printOneCombo(Phan_An a) {
	cout << " " << a.ten_combo << " ";
	cout << "(";
	for (int i = 0; i < a.so_luong; i++) {
		cout << a.list[i].ten;
		if (i == a.so_luong - 1) {
			cout << ")";
		}
		else {
			cout << ", ";
		}
	}
}

void printBill(int choice, Phan_An* a) {
	double sum = 0;
	
	cout << "********** " << a[choice - 1].ten_combo << " **********" << endl;
	for (int i = 0; i < a[choice - 1].so_luong; i++) {
		cout << setw(16) << right << a[choice - 1].list[i].ten;
		cout << " | ";
		cout << setw(8) << right << a[choice - 1].list[i].gia * 1000 << " VND" << endl;
		sum += a[choice - 1].list[i].gia;
	}
	cout << setfill('_');
	cout << setw(31) << left << "_" << endl;

	cout << setfill(' ');
	cout << setw(16) << right << "Tong gia tri mon";
	cout << " : ";
	cout << setw(8) << right << sum * 1000 << " VND" << endl;
	cout << setw(16) << right << "Gia tri phan an";
	cout << " : ";
	cout << setw(8) << right << (sum - sum / 10) * 1000 << " VND" << endl;
}

void printMenu(int& choice) {
	cout << "\tMenu" << endl;
	cout << "0. Thoat chuong trinh" << endl;
	cout << "1. Goi mon" << endl;
	cout << "2. Xuat hoa don" << endl;
	cout << "3. Them mon" << endl;
	cout << "4. Them phan an" << endl;
	char tmp[MAX_SIZE]{};
	int len = 0;
	cout << "Lua chon: ";
	cin.getline(tmp, MAX_SIZE);
	len = strlen(tmp);
	while (isNum(tmp) == false || len == 0 || atoi(tmp) < 0 || atoi(tmp) > 5) {
		if (isNum(tmp) == false) cout << "Chi duoc nhap chu so! Vui long nhap lai!" << endl;
		else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
		else if (atoi(tmp) < 0 || atoi(tmp) > 5) cout << "Chi duoc nhap so tu 0 den 4! Vui long nhap lai!" << endl;
		cout << "Lua chon: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
	}
	choice = atoi(tmp);
}

void printListCombo(Phan_An* a, int m) {
	for (int i = 0; i < m; i++) {
		cout << i + 1 << ": ";
		printOneCombo(a[i]);
		cout << endl;
	}
}

void freeList(Mon_An*& a, int n) {
	for (int i = 0; i < n; i++) {
		delete[] a[i].ten;
		a[i].ten = NULL;
	}
	delete[] a;
	a = NULL;
}

void freeListCombo(Phan_An*& a, int m) {
	for (int i = 0; i < m; i++) {
		delete[] a[i].list;
		a[i].list = NULL;
		delete[] a[i].ten_combo;
		a[i].ten_combo = NULL;
	}
	delete[] a;
	a = NULL;
}