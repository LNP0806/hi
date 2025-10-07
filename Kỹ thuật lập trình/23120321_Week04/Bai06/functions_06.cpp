#include "my_lib_06.h"

int isNumber(char a[]) {
	int length = (int)strlen(a);
	int mark = 0;
	int check = 0;
	for (int i = 0; i < length; i++) {
		if (isdigit(a[i]) || a[i] == '.' || a[i] == ' ') {
			if (a[i] == ' ' && isdigit(a[i + 1]) || a[i] == ' ' && isdigit(a[i - 1])) {
				if (check == 1) return 0;
				else check = 1;
			}
			if (mark == 1 && a[i] == '.') return 0;
			if (a[i] == '.') mark = 1;
		}
		else return 0;
	}
	if (mark == 1) return 1;
	return 2;
}

int isAlpha(char a[]) {
	int check = 0;
	int length = (int)strlen(a);
	for (int i = 0; i < length; i++) {
		if (a[i] >= 'a' && a[i] <= 'z' || a[i] >= 'A' && a[i] <= 'Z' || a[i] == ' ') {
			if (a[i] == ' ' && a[i + 1] == ' ') {
				return 1;
			}
		}
		else return 0;
	}
	return 2;
}

bool checkCode(char a[]) {
	for (int i = 0; i < (int)strlen(a); i++) {
		if ((a[i] >= 'a' && a[i] <= 'z') || (a[i] >= 'A' && a[i] <= 'Z') || (a[i] >= '0' && a[i] <= '9')) {
			continue;
		}
		else {
			return false;
		}
	}
	return true;
}

bool checkSame(char* a, char* b) {
	if (strlen(a) != strlen(b)) return false;
	int length = strlen(a);
	for (int i = 0; i < length; i++) {
		if (*(a + i) != *(b + i)) {
			return false;
		}
	}
	return true;
}

bool checkSameCode(Sach* a, int n, char b[]) {
	char* tmp = new char[strlen(b) + 1];
	strcpy(tmp, b);
	for (int i = 0; i < n; i++) {
		if (checkSame((a + i)->ma, tmp) == false) return false;
	}
	return true;
}

bool checkSpace(char a[]) {
	for (int i = 0; i < (int)strlen(a); i++) {
		if (a[i] == ' ') return false;
	}
	return true;
}

void remake(char*& a) {
	char b[MAX_SIZE]{};
	int length = (int)strlen(a);
	for (int i = 0; i < length; i++) {
		if (i == 0) *(a + i) = toupper(*(a + i));
		else if (*(a + i) == ' ' && i == length - 1) continue;
		else if (*(a + i - 1) == ' ') *(a + i) = toupper(*(a + i));
		else if (*(a + i) == ' ') continue;
		else *(a + i) = tolower(*(a + i));
	}

	if (*(a) == ' ') {
		delete[] a;
		a = new char[length];
		for (int i = 1; i < length; i++) {
			b[i - 1] = *(a+i);
		}
		strcpy(a, b);
	}
}

void input(Sach*& a, int& n) {
	int len = 0;
	char tmp[MAX_SIZE];
	cout << "Nhap so luong sach: ";
	cin.getline(tmp, MAX_SIZE);
	while (isNumber(tmp) < 2 || atoi(tmp) < 0) {
		system("cls");
		cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap so luong sach: ";
		cin.getline(tmp, MAX_SIZE);
	}
	n = (int)atoi(tmp);
	a = new Sach[n];

	for (int i = 0; i < n; i++) {
		cout << "Nhap thong tin sach thu " << i + 1 << ":" << endl;
		cout << "Nhap ma sach: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
		while (checkCode(tmp) == false || len != 7 || checkSameCode(a, i, tmp) != true) {
			if (len != 7) cout << "Ma sach gom 7 ki tu! Vui long nhap lai!" << endl;
			else if (checkCode(tmp) == false) cout << "Chi duoc nhap chu cai hoac so! Vui long nhap lai!" << endl;
			else if (checkSameCode(a, i, tmp) != true) cout << "Khong duoc phep nhap trung ma sach! Vui long nhap lai!" << endl;
			cout << "Nhap ma sach: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
		}
		(a + i)->ma = new char[len+1];
		strcpy((a + i)->ma, tmp);

		cout << "Nhap ten sach: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
		while (isAlpha(tmp) < 2 || len > 50) {
			if (len > 50) cout << "Chi duoc nhap toi da 50 chu! Vui long nhap lai!" << endl;
			else if (isAlpha(tmp) == 0) cout << "Khong duoc nhap ki tu dac biet! Vui long nhap lai!" << endl;
			else if (isAlpha(tmp) == 1) cout << "Chi duoc nhap 1 dau cach! Vui long nhap lai!" << endl;
			cout << "Nhap ten sach: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
		}
		(a + i)->ten = new char[len+1];
		strcpy((a + i)->ten, tmp);
		remake((a + i)->ten);

		cout << "Nhap ten tac gia: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
		while (isAlpha(tmp) < 2 || len > 40) {
			if (len > 40) cout << "Chi duoc nhap toi da 50 chu! Vui long nhap lai!" << endl;
			else if (isAlpha(tmp) == 0) cout << "Khong duoc nhap ki tu dac biet! Vui long nhap lai!" << endl;
			else if (isAlpha(tmp) == 1) cout << "Chi duoc nhap 1 dau cach! Vui long nhap lai!" << endl;
			cout << "Nhap ten tac gia: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
		}
		(a + i)->tacgia = new char[len+1];
		strcpy((a + i)->tacgia, tmp);
		remake((a + i)->tacgia);

		cout << "Nhap ten nha xuat ban: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
		while (isAlpha(tmp) < 2 || len > 30) {
			if (len > 30) cout << "Chi duoc nhap toi da 50 chu! Vui long nhap lai!" << endl;
			else if (isAlpha(tmp) == 0) cout << "Khong duoc nhap ki tu dac biet! Vui long nhap lai!" << endl;
			else if (isAlpha(tmp) == 1) cout << "Chi duoc nhap 1 dau cach! Vui long nhap lai!" << endl;
			cout << "Nhap ten nha xuat ban: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
		}
		(a + i)->nxb = new char[len+1];
		strcpy((a + i)->nxb, tmp);
		remake((a + i)->nxb);

		cout << "Nhap gia ban: ";
		cin.getline(tmp, MAX_SIZE);
		while (isNumber(tmp) < 1 || atof(tmp) < 0) {
			cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
			cout << "Nhap gia ban: ";
			cin.getline(tmp, MAX_SIZE);
		}
		(a + i)->gia = atof(tmp);

		cout << "Nhap so trang: ";
		cin.getline(tmp, MAX_SIZE);
		while (isNumber(tmp) < 2 || atoi(tmp) < 0) {
			cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
			cout << "Nhap so trang: ";
			cin.getline(tmp, MAX_SIZE);
		}
		(a + i)->trang = atoi(tmp);

		cout << "Nhap nam xuat ban: ";
		cin.getline(tmp, MAX_SIZE);
		while (isNumber(tmp) < 2 || atoi(tmp) < 0 || atoi(tmp) > 2024) {
			cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
			cout << "Nhap nam xuat ban: ";
			cin.getline(tmp, MAX_SIZE);
		}
		(a + i)->nam = atoi(tmp);
	}
}

void printForm() {
	cout << setw(9) << left << "Ma Sach";
	cout << setw(50) << left << "Ten Sach";
	cout << setw(40) << left << "Tac Gia";
	cout << setw(30) << left << "NXB";
	cout << setw(12) << left << "Gia Ban";
	cout << setw(12) << left << "So Trang";
	cout << setw(10) << left << "Nam XB";
	cout << endl;
}

void print(Sach* a, int n) {
	printForm();
	for (int i = 0; i < n; i++) {
		cout << setw(9) << left << (a + i)->ma;
		cout << setw(50) << left << (a + i)->ten;
		cout << setw(40) << left << (a + i)->tacgia;
		cout << setw(30) << left << (a + i)->nxb;
		cout << setw(12) << left << (a + i)->gia * 1000;
		cout << setw(12) << left << (a + i)->trang;
		cout << setw(10) << left << (a + i)->nam;
		cout << endl;
	}
}

void swap(Sach* a, Sach* b) {
	Sach* tmp = NULL;
	a = b;
	tmp = a;
	b = tmp;
}

void sortYear(Sach* a, int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if ((a + i)->nam > (a + j)->nam) {
				swap((a + i), (a + j));
			}
		}
	}
}

void findMaxPrice(Sach* a, int n) {
	char tmp[MAX_SIZE];
	int k = 0;
	cout << "Nhap so trang can tim: ";
	cin.getline(tmp, MAX_SIZE);
	while (isNumber(tmp) < 2 || atoi(tmp) < 0) {
		system("cls");
		cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap so trang can tim: ";
		cin.getline(tmp, MAX_SIZE);
	}
	k = atoi(tmp);
	
	double max = 0;
	int mark = -1;
	for (int i = 0; i < n; i++) {
		if ((a + i)->gia > max && (a+i)->trang == k) {
			max = (a + i)->gia;
			mark = i;
		}
	}
	if (mark != -1) {
		printForm();
		cout << setw(9) << left << (a + mark)->ma;
		cout << setw(50) << left << (a + mark)->ten;
		cout << setw(40) << left << (a + mark)->tacgia;
		cout << setw(30) << left << (a + mark)->nxb;
		cout << setw(12) << left << (a + mark)->gia * 1000;
		cout << setw(12) << left << (a + mark)->trang;
		cout << setw(10) << left << (a + mark)->nam;
		cout << endl;
	}
	else {
		cout << "Khong tim thay sach!" << endl;
	}

}

void addBook(Sach*& a, int& n) {
	n += 1;
	Sach* new_list = new Sach[n];
	char tmp[MAX_SIZE];
	int idx = 0;
	cout << "Nhap vi tri muon them: ";
	cin.getline(tmp, MAX_SIZE);
	while (isNumber(tmp) < 2 || atoi(tmp) < 1 || atoi(tmp) > n) {
		system("cls");
		cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap vi tri muon them: ";
		cin.getline(tmp, MAX_SIZE);
	}
	idx = atoi(tmp);

	for (int i = 0; i < n; i++) {
		if (i == idx - 1) {
			cout << "Nhap ma sach: ";
			cin.getline(tmp, MAX_SIZE);
			int len = strlen(tmp);
			while (checkCode(tmp) == false || len != 7 || checkSameCode(a, n, tmp) != true) {
				if (len != 7) cout << "Ma sach gom 7 chu so! Vui long nhap lai!" << endl;
				else if (checkCode(tmp) == false) cout << "Chi duoc nhap chu cai hoac so! Vui long nhap lai!" << endl;
				else if (checkSameCode(a, n, tmp) != true) cout << "Khong duoc trung ma sach! Vui long nhap lai!" << endl;
				cout << "Nhap ma sach: ";
				cin.getline(tmp, MAX_SIZE);
				len = strlen(tmp);
			}
			(new_list + i)->ma = new char[len];
			strcpy((new_list + i)->ma, tmp);

			cout << "Nhap ten sach: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
			while (isAlpha(tmp) < 2 || len > 50) {
				if (len > 50) cout << "Chi duoc nhap toi da 50 chu! Vui long nhap lai!" << endl;
				else if (isAlpha(tmp) == 0) cout << "Khong duoc nhap ki tu dac biet! Vui long nhap lai!" << endl;
				else if (isAlpha(tmp) == 1) cout << "Chi duoc nhap 1 dau cach! Vui long nhap lai!" << endl;
				cout << "Nhap ten sach: ";
				cin.getline(tmp, MAX_SIZE);
				len = strlen(tmp);
			}
			(new_list + i)->ten = new char[len];
			strcpy((new_list + i)->ten, tmp);
			remake((new_list + i)->ten);

			cout << "Nhap ten tac gia: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
			while (isAlpha(tmp) < 2 || len > 40) {
				if (len > 40) cout << "Chi duoc nhap toi da 50 chu! Vui long nhap lai!" << endl;
				else if (isAlpha(tmp) == 0) cout << "Khong duoc nhap ki tu dac biet! Vui long nhap lai!" << endl;
				else if (isAlpha(tmp) == 1) cout << "Chi duoc nhap 1 dau cach! Vui long nhap lai!" << endl;
				cout << "Nhap ten tac gia: ";
				cin.getline(tmp, MAX_SIZE);
				len = strlen(tmp);
			}
			(new_list + i)->tacgia = new char[len];
			strcpy((new_list + i)->tacgia, tmp);
			remake((new_list + i)->tacgia);

			cout << "Nhap ten nha xuat ban: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
			while (isAlpha(tmp) < 2 || len > 30) {
				if (len > 30) cout << "Chi duoc nhap toi da 50 chu! Vui long nhap lai!" << endl;
				else if (isAlpha(tmp) == 0) cout << "Khong duoc nhap ki tu dac biet! Vui long nhap lai!" << endl;
				else if (isAlpha(tmp) == 1) cout << "Chi duoc nhap 1 dau cach! Vui long nhap lai!" << endl;
				cout << "Nhap ten nha xuat ban: ";
				cin.getline(tmp, MAX_SIZE);
				len = strlen(tmp);
			}
			(new_list + i)->nxb = new char[len];
			strcpy((new_list + i)->nxb, tmp);
			remake((new_list + i)->nxb);

			cout << "Nhap gia ban: ";
			cin.getline(tmp, MAX_SIZE);
			while (isNumber(tmp) < 1 || atof(tmp) < 0) {
				cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
				cout << "Nhap gia ban: ";
				cin.getline(tmp, MAX_SIZE);
			}
			(new_list + i)->gia = atof(tmp);

			cout << "Nhap so trang: ";
			cin.getline(tmp, MAX_SIZE);
			while (isNumber(tmp) < 2 || atoi(tmp) < 0) {
				cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
				cout << "Nhap so trang: ";
				cin.getline(tmp, MAX_SIZE);
			}
			(new_list + i)->trang = atoi(tmp);

			cout << "Nhap nam xuat ban: ";
			cin.getline(tmp, MAX_SIZE);
			while (isNumber(tmp) < 2 || atoi(tmp) < 0 || atoi(tmp) > 2024) {
				cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
				cout << "Nhap nam xuat ban: ";
				cin.getline(tmp, MAX_SIZE);
			}
			(new_list + i)->nam = atoi(tmp);
		}
		else if (i < idx - 1) {
			*(new_list + i) = *(a + i);
		}
		else {
			*(new_list + i) = *(a + i - 1);
		}
	}
	delete[] a;
	a = new Sach[n];
	for (int i = 0; i < n; i++) {
		*(a + i) = *(new_list + i);
	}
	delete[] new_list;
	new_list = NULL;
}

void deleteBook(Sach*& a, int& n) {
	int check[MAX_SIZE] = { 0, };
	int moc = 0;
	char tmp[MAX_SIZE];
	cout << "Nhap nam chi dinh: ";
	cin.getline(tmp, MAX_SIZE);
	while (isNumber(tmp) < 2 || atoi(tmp) < 0) {
		system("cls");
		cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap nam chi dinh: ";
		cin.getline(tmp, MAX_SIZE);
	}
	moc = atoi(tmp);

	int cnt = 0;
	for (int i = 0; i < n; i++) {
		if ((a + i)->nam < moc) {
			check[i] = 1;
			cnt++;
		}
	}

	int temp = n - cnt;
	Sach* new_list = new Sach[temp];
	cnt = 0;
	for (int i = 0; i < n; i++) {
		if (check[i] == 1) {
			continue;
		}
		else {
			*(new_list + cnt) = *(a + i);
			cnt++;
		}
	}
	n = temp;
	delete[] a;
	a = new Sach[n];
	for (int i = 0; i < n; i++) {
		a[i] = new_list[i];
	}
	delete[] new_list;
	new_list = NULL;
}

void freeList(Sach*& a, int n) {
	for (int i = 0; i < n; i++) {
		delete[](a + i)->ma;
		(a + i)->ma = NULL;
		delete[](a + i)->ten;
		(a + i)->ten = NULL;
		delete[](a + i)->tacgia;
		(a + i)->tacgia = NULL;
		delete[](a + i)->nxb;
		(a + i)->nxb = NULL;
	}
	delete[] a;
	a = NULL;
}

void freeOne(Sach* a) {
	delete[](a)->ma;
	(a)->ma = NULL;
	delete[](a)->ten;
	(a)->ten = NULL;
	delete[](a)->tacgia;
	(a)->tacgia = NULL;
	delete[](a)->nxb;
	(a)->nxb = NULL;
	delete[] a;
	a = NULL;
}

void printMenu() {
	cout << "\tMENU" << endl;
	cout << "0. Ket thuc chuong trinh" << endl;
	cout << "1. Nhap thong tin sach" << endl;
	cout << "2. Xuat danh sach" << endl;
	cout << "3. Sap xep danh sach theo nam san xuat" << endl;
	cout << "4. Tim quyen sach gia cao nhat co k trang" << endl;
	cout << "5. Them sach vao danh sach" << endl;
	cout << "6. Xoa sach co nam san xuat truoc nam chi dinh" << endl;
	cout << "Lua chon: ";
}