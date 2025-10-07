#include "my_lib_01.h"

bool checkCode(char a[]) {
	int len = strlen(a);
	for (int i = 0; i < len; i++) {
		if (!isdigit(a[i])) return false;
	}
	return true;
}

bool isSpace(char tmp[]) {
	int len = strlen(tmp);
	for (int i = 0; i < len; i++) {
		if (tmp[i] != ' ') return false;
	}
	return true;
}

bool checkSameCode(Sinh_Vien* a, int n, char tmp[]) {
	if (n == 0) return false;
	for (int i = 0; i < n; i++) {
		if (atoi(a[i].MSSV) == atoi(tmp)) {
			return true;
		}
	}
	return false;
}

bool checkAlpha(char a[]) {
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

bool checkNum(char a[]) {
	int len = strlen(a);
	int check = 0;
	for (int i = 0; i < len; i++) {
		if (a[i] == '.' && check == 0) check = 1;
		else if (!isdigit(a[i])) return false;
	}
	return true;
}

void deleteOne(char a[], int idx) {
	for (int i = idx; i < (int)strlen(a) - 1; i++) {
		a[i] = a[i + 1];
	}
	a[strlen(a) - 1] = '\0';
}

void deleteSpace(char a[]) {
	int check = 0;
	for (int i = 0; i < (int)strlen(a); i++) {
		if (a[i] != ' ') check = 1;
		if (check != 1) {
			deleteOne(a, i);
			i--;
			continue;
		}
		if (check == 1 && a[i + 1] == ' ' && a[i] == ' ') {
			deleteOne(a, i);
			i--;
			continue;
		}
		if (a[i] == ' ' && i == strlen(a) - 1) {
			deleteOne(a, i);
			i--;
		}
	}
}

void remake(char a[]) {
	deleteSpace(a);
	int len = strlen(a);
	for (int i = 0; i < len; i++) {
		if (i == 0 || a[i - 1] == ' ') a[i] = toupper(a[i]);
		else a[i] = tolower(a[i]);
	}
}

void inputList(Sinh_Vien*& a, int& n) {
	char tmp[MAX_SIZE];
	int len = 0;
	cout << "Nhap so luong sinh vien: ";
	cin.getline(tmp, MAX_SIZE);
	len = strlen(tmp);
	while (checkCode(tmp) != true || atoi(tmp) < 0 || len == 0) {
		if (checkCode(tmp) == false) cout << "Chi duoc nhap so! Vui long nhap lai!" << endl;
		else if (atoi(tmp) < 0) cout << "Chi duong nhap so lon hon 0! Vui long nhap lai!" << endl;
		else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap so luong sinh vien: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
	}
	n = atoi(tmp);
	a = new Sinh_Vien[n];

	for (int i = 0; i < n; i++) {
		cout << "Nhap thong tin sinh vien thu " << i + 1 << endl;
		cout << "Nhap ma so sinh vien: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
		while (checkCode(tmp) != true || len != 7 || checkCode(tmp) == true && checkSameCode(a, i, tmp) == true) {
			if (checkCode(tmp) == false) cout << "Chi duoc nhap so! Vui long nhap lai!" << endl;
			else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
			else if (len != 7) cout << "Ma so sinh vien gom 7 chu so! Vui long nhap lai!" << endl;
			else if (checkCode(tmp) == true && checkSameCode(a, i, tmp) == true) cout << "Khong duoc nhap trung MSSV! Vui long nhap lai!" << endl;
			cout << "Nhap ma so sinh vien: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
		}
		a[i].MSSV = new char[8];
		strcpy(a[i].MSSV, tmp);

		cout << "Nhap ho va ten: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
		while (checkAlpha(tmp) != true || len < 1 || len > 30) {
			if (checkAlpha(tmp) == false) cout << "Chi duoc nhap chu cai! Vui long nhap lai!" << endl;
			else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
			else if (len < 1 || len > 30) cout << "Ho ten toi da 30 ky tu! Vui long nhap lai!" << endl;
			cout << "Nhap ho va ten: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
		}
		remake(tmp);
		a[i].ten = new char[len + 1];
		strcpy(a[i].ten, tmp);

		cout << "Nhap diem trung binh: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
		while (checkNum(tmp) != true || atof(tmp) < 0 || atof(tmp) > 10 || len == 0) {
			if (checkNum(tmp) == false) cout << "Chi duoc nhap so! Vui long nhap lai!" << endl;
			else if (atof(tmp) < 0 || atof(tmp) > 10) cout << "Chi nhap diem tu 0 den 10! Vui long nhap lai!" << endl;
			else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
			cout << "Nhap ma so sinh vien: ";
			cin.getline(tmp, MAX_SIZE);
			len = strlen(tmp);
		}
		a[i].dtb = atof(tmp);
	}
}

void printForm() {
	cout << setw(10) << left << "MSSV";
	cout << setw(35) << left << "Ho va ten";
	cout << setw(8) << left << "DTB" << endl;
}

void printList(Sinh_Vien* a, int n) {
	printForm();
	for (int i = 0; i < n; i++) {
		cout << setw(10) << left << a[i].MSSV;
		cout << setw(35) << left << a[i].ten;
		cout << setw(8) << left << a[i].dtb << endl;
	}
}

void printOne(Sinh_Vien a) {
	cout << setw(10) << left << a.MSSV;
	cout << setw(35) << left << a.ten;
	cout << setw(8) << left << a.dtb << endl;
}

bool isPartofString(char* a, char b[]) {
	int lena = strlen(a);
	int lenb = strlen(b);
	if (lena < lenb) return false;
	for (int i = 0; i < lena - lenb; i++) {
		int tmp = i;
		for (int j = 0; j < lenb; j++) {
			if (a[tmp] != b[j]) return false;
			else tmp++;
		}
	}
	return true;
}

void findName(Sinh_Vien* a, int n) {
	int check = 0;
	char tmp[MAX_SIZE];
	cout << "Nhap chuoi ky tu: ";
	cin.getline(tmp, MAX_SIZE);
	while (isSpace(tmp)) {
		cout << "Phai nhap them ky tu! Vui long nhap lai!" << endl;
		cout << "Nhap chuoi ky tu: ";
		cin.getline(tmp, MAX_SIZE);
	}
	for (int i = 0; i < n; i++) {
		if (!isPartofString(a[i].ten, tmp)) continue;
		else {
			if (check == 0) {
				printForm();
				check = 1;
			}
			printOne(a[i]);
		}
	}
}

void freeList(Sinh_Vien*& a, int n) {
	for (int i = 0; i < n; i++) {
		delete[] a[i].ten;
		a[i].ten = NULL;
	}
	delete[] a;
	a = NULL;
}

void findMinDTB(Sinh_Vien* a, int n) {
	double min = 10;
	int mark = 0;
	for (int i = 0; i < n; i++) {
		if (a[i].dtb < min) {
			min = a[i].dtb;
			mark = i;
		}
	}

	printForm();
	printOne(a[mark]);
}

void swap(Sinh_Vien*& a, Sinh_Vien*& b) {
	Sinh_Vien* tmp = a;
	a = b;
	b = tmp;
}

void sortMSSV(Sinh_Vien* a, int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (a[i].MSSV > a[i].MSSV) {
				swap(a[i], a[j]);
			}
		}
	}
}

void sortDTB(Sinh_Vien* a, int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (a[i].dtb < a[j].dtb) {
				swap(a[i], a[j]);
			}
		}
	}
	
	for (int i = 0; i < n - 1; i++) {
		if (a[i].dtb == a[i + 1].dtb) {
			for (int j = i + 1; j < n; j++) {
				if (a[i].dtb != a[j].dtb) {
					break;
				}
				if (atoi(a[i].MSSV) > atoi(a[j].MSSV)) {
					swap(a[i], a[j]);
				}
			}
		}
	}
}

void reverseName(char a[]) {
	int len = strlen(a);
	char* b = new char[len + 1];
	strcpy(b, a);
	for (int i = 0; i < len; i++) {
		a[i] = b[len - 1 - i];
	}
}

int compareName(char* a, char* b) {
	int lena = strlen(a);
	int lenb = strlen(b);
	char tena[MAX_SIZE]{};
	char tenb[MAX_SIZE]{};
	char ho_a[MAX_SIZE]{};
	char ho_b[MAX_SIZE]{};
	int cnt = 0;
	for (int i = lena - 1; i >= 0; i--) {
		if (a[i] == ' ') {
			tena[cnt] = '\0';
			break;
		}
		tena[cnt] = a[i];
		cnt++;
	}
	reverseName(tena);
	cnt = 0;
	for (int i = lenb - 1; i >= 0; i--) {
		if (b[i] == ' ') {
			tenb[cnt] = '\0';
			break;
		}
		tenb[cnt] = b[i];
		cnt++;
	}
	reverseName(tenb);
	cnt = 0;
	for (int i = 0; i < lena; i++) {
		if (a[i] == ' ') {
			ho_a[cnt] = '\0';
			break;
		}
		ho_a[cnt] = a[i];
		cnt++;
	}
	cnt = 0;
	for (int i = 0; i < lenb; i++) {
		if (b[i] == ' ') {
			ho_b[cnt] = '\0';
			break;
		}
		ho_b[cnt] = b[i];
		cnt++;
	}

	lena = strlen(tena);
	lenb = strlen(tenb);
	if (lena > lenb) {
		for (int i = 0; i < lenb; i++) {
			if (tena[i] > tenb[i]) return 1;
			if (tena[i] < tenb[i]) return -1;
		}
		return 1;
	}
	else {
		for (int i = 0; i < lena; i++) {
			if (tena[i] > tenb[i]) return 1;
			if (tena[i] < tenb[i]) return -1;
		}
		if (lena < lenb) return -1;
	}

	lena = strlen(ho_a);
	lenb = strlen(ho_b);
	if (lena > lenb) {
		for (int i = 0; i < lenb; i++) {
			if (ho_a[i] > ho_b[i]) return 1;
			if (ho_a[i] < ho_b[i]) return -1;
		}
		return 1;
	}
	else {
		for (int i = 0; i < lena; i++) {
			if (ho_a[i] > ho_b[i]) return 1;
			if (ho_a[i] < ho_b[i]) return -1;
		}
		if (lena < lenb) return -1;
	}
	return 0;
}

void sortName(Sinh_Vien* a, int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (compareName(a[i].ten, a[j].ten) == 1) swap(a[i], a[j]);
		}
	}
}

void findTwoMaxDTB(Sinh_Vien* a, int n) {
	double max1 = a[0].dtb;
	double max2 = 0;
	double tmp = 0;
	int mark1 = 0;
	int mark2 = 0;
	int temp = 0;

	for (int i = 1; i < n; i++) {
		if (a[i].dtb > max1) {
			max2 = max1;
			max1 = a[i].dtb;

			mark2 = mark1;
			mark1 = i;
			continue;
		}

		if (a[i].dtb == max1) {
			if (atoi(a[i].MSSV) < atoi(a[mark1].MSSV)) {
				tmp = max1;
				max1 = a[i].dtb;

				temp = mark1;
				mark1 = i;

				if (tmp > max2) continue;
				if (tmp == max2) {
					if (atoi(a[temp].MSSV) < atoi(a[mark2].MSSV)) {
						max2 = tmp;
						mark2 = temp;
						continue;
					}
				}
			}
		}

		if (a[i].dtb > max2) {
			max2 = a[i].dtb;
			mark2 = i;
			continue;
		}

		if (a[i].dtb == max2) {
			if (atoi(a[i].MSSV) < atoi(a[mark2].MSSV)) {
				max2 = a[i].dtb;
				mark2 = i;
				continue;
			}
		}
	}

	printForm();
	printOne(a[mark1]);
	printOne(a[mark2]);
}

bool checkSameName(char** a, int n, char b[]) {
	for (int i = 0; i < n; i++) {
		if (strcmp(a[i], b) == 0) return true;
	}
	return false;
}

void printListName(Sinh_Vien* a, int n) {
	char** b = new char* [n];
	int m = 0;
	char tmp[MAX_SIZE]{};
	int cnt = 0;
	int len = 0;

	for (int i = 0; i < n; i++) {
		len = strlen(a[i].ten);
		for (int j = len - 1; j >= 0; j--) {
			if (a[i].ten[j] == ' ') break;
			tmp[cnt] = a[i].ten[j];
			cnt++;
		}
		tmp[cnt] = '\0';
		reverseName(tmp);
		if (checkSameName(b, m, tmp) == true) continue;
		b[m] = new char[cnt + 1];
		strcpy(b[m], tmp);
		cnt = 0;
		m++;
	}

	cout << "Danh sach cac ten khac nhau: " << endl;
	for (int i = 0; i < m; i++) {
		cout << i + 1 << ")	" << b[i] << endl;
	}

	for (int i = 0; i < m; i++) {
		delete[] b[i];
		b[i] = NULL;
	}
	delete[] b;
	b = NULL;
}

void printMenu(int& choice) {
	cout << "\tMenu" << endl;
	cout << "0. Thoat chuong trinh" << endl;
	cout << "1. Nhap danh sach sinh vien" << endl;
	cout << "2. Xuat danh sach sinh vien" << endl;
	cout << "3. Tim sinh vien co diem trung binh thap nhat" << endl;
	cout << "4. Sap xep MSSV tang dan" << endl;
	cout << "5. Sap xep DTB giam dan" << endl;
	cout << "6. Sap xep theo ten tang dan" << endl;
	cout << "7. Liet ke cac ten khac nhau" << endl;
	cout << "8. Tim 2 sinh vien DTB cao nhat" << endl;
	cout << "Lua chon: ";
	char tmp[MAX_SIZE];
	int len = 0;
	cin.getline(tmp, MAX_SIZE);
	len = strlen(tmp);
	while (checkCode(tmp) != true || atoi(tmp) < 0 || len == 0) {
		if (checkCode(tmp) == false) cout << "Chi duoc nhap so! Vui long nhap lai!" << endl;
		else if (atoi(tmp) < 0) cout << "Chi duong nhap so lon hon 0! Vui long nhap lai!" << endl;
		else if (len == 0) cout << "Chua nhap thong tin! Vui long nhap lai!" << endl;
		cout << "Lua chon: ";
		cin.getline(tmp, MAX_SIZE);
		len = strlen(tmp);
	}
	choice = atoi(tmp);
}