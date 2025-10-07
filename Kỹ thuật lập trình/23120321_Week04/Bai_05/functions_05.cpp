#include "my_lib_05.h"

// Ham kiem tra so: tra ve 0 neu khong phai / 1 la so tu nhien / 2 la so thuc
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

// Ham kiem tra chuoi chi co chu cai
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

void input(Sinh_Vien*& a, int& n) {
	char tmp[MAX_SIZE];
	cout << "Nhap so luong sinh vien: ";
	cin.getline(tmp, MAX_SIZE);
	while (isNumber(tmp) < 2 || atof(tmp) < 0 || atof(tmp) > 10) {
		system("cls");
		cout << "Nhap sai thong tin! Vui long nhap lai!" << endl;
		cout << "Nhap so luong sinh vien: ";
		cin.getline(tmp, MAX_SIZE);
	}
	n = (int)atoi(tmp);
	a = new Sinh_Vien[n];

	for (int i = 0; i < n; i++) {
		cout << "Thong tin sinh vien thu " << i + 1 << endl;
		cout << "Nhap ho va ten: ";
		cin.getline(tmp, MAX_SIZE);
		int length = (int)strlen(tmp);
		while (length >= 40 || isAlpha(tmp) < 2) {
			if (isAlpha(tmp) == 0) cout << "Chi duoc nhap chu cai! Vui long nhap lai!" << endl;
			if (isAlpha(tmp) == 1) cout << "Chi duoc nhap 1 dau cach giua 2 tu! Vui long nhap lai!" << endl;
			if (length >= 40) cout << "Nhap qua 40 ky tu! Vui long nhap lai!" << endl;
			cout << "Nhap ho va ten: ";
			cin.getline(tmp, MAX_SIZE);
			length = (int)strlen(tmp);
		}
		(a+i)->ten = new char[length + 1];
		strcpy((a+i)->ten, tmp);
		remake((a+i)->ten);

		cout << "Nhap dia chi: ";
		cin.getline(tmp, MAX_SIZE);
		length = (int)strlen(tmp);
		while (length >= 40 || isAlpha(tmp) == false) {
			if (isAlpha(tmp) == false) cout << "Chi duoc nhap chu cai! Vui long nhap lai!" << endl;
			else cout << "Nhap qua 40 ky tu! Vui long nhap lai!" << endl;
			cout << "Nhap dia chi: ";
			cin.getline(tmp, MAX_SIZE);
			length = strlen(tmp);
		}
		(a+i)->diachi = new char[length + 1];
		strcpy((a + i)->diachi, tmp);
		remake((a + i)->diachi);

		cout << "Nhap diem toan: ";
		cin.getline(tmp, MAX_SIZE);
		while (isNumber(tmp) < 1 || atof(tmp) < 0 || atof(tmp) > 10) {
			cout << "Nhap diem khong hop le! Vui long nhap lai!" << endl;
			cout << "Nhap diem toan: ";
			cin.getline(tmp, MAX_SIZE);
		}

		(a + i)->toan = (float)atof(tmp);

		cout << "Nhap diem ly: ";
		cin.getline(tmp, MAX_SIZE);
		while (isNumber(tmp) < 1 || atof(tmp) < 0 || atof(tmp) > 10) {
			cout << "Nhap diem khong hop le! Vui long nhap lai!" << endl;
			cout << "Nhap diem ly: ";
			cin.getline(tmp, MAX_SIZE);
		}
		(a + i)->ly = (float)atof(tmp);

		cout << "Nhap diem hoa: ";
		cin.getline(tmp, MAX_SIZE);
		while (isNumber(tmp) < 1 || atof(tmp) < 0 || atof(tmp) > 10) {
			cout << "Nhap diem khong hop le! Vui long nhap lai!" << endl;
			cout << "Nhap diem hoa: ";
			cin.getline(tmp, MAX_SIZE);
		}
		(a + i)->hoa = (float)atof(tmp);
	}
}

void print(Sinh_Vien* a, int n) {
	cout << setw(6) << left << "STT";
	cout << setw(40) << left << "Ho va Ten";
	cout << setw(20) << left << "Dia Chi";
	cout << setw(14) << left << "Diem Toan";
	cout << setw(14) << left << "Diem Ly";
	cout << setw(14) << left << "Diem Hoa";
	cout << setw(10) << left << "DTB";
	cout << setw(10) << left << "Xep Loai";
	cout << endl;
	for (int i = 0; i < n; i++) {
		cout << setw(6) << left << i + 1;
		cout << setw(40) << left << (a + i)->ten;
		cout << setw(20) << left << (a + i)->diachi;
		cout << setw(14) << left << (a + i)->toan;
		cout << setw(14) << left << (a + i)->ly;
		cout << setw(14) << left << (a + i)->hoa;
		cout << setw(10) << left << setprecision(2) << fixed << (a + i)->dtb;
		cout << setw(10) << left << (a + i)->xeploai;
		cout << endl;
	}
}

void freeList(Sinh_Vien*& a, int n) {
	for (int i = 0; i < n; i++) {
		delete[](a + i)->ten;
		(a + i)->ten = NULL;
		delete[](a + i)->diachi;
		(a + i)->diachi = NULL;
		delete[](a + i)->xeploai;
		(a + i)->xeploai = NULL;
	}
	delete[] a;
	a = NULL;
}

void calculateAverange(Sinh_Vien* a, int n) {
	for (int i = 0; i < n; i++) {
		(a + i)->dtb = ((a + i)->toan + (a + i)->ly + (a + i)->hoa) / 3;
	}
}

void classificate(Sinh_Vien* a, int n) {
	for (int i = 0; i < n; i++) {
		if ((a + i)->dtb >= 0 && (a + i)->dtb < 5.0) {
			(a + i)->xeploai = new char[4];
			strcpy((a + i)->xeploai, "Yeu");
		}
		else if ((a + i)->dtb >= 5.0 && (a + i)->dtb < 7.0) {
			(a + i)->xeploai = new char[11];
			strcpy((a + i)->xeploai, "Trung binh");
		}
		else if ((a + i)->dtb >= 7.0 && (a + i)->dtb < 8.0) {
			(a + i)->xeploai = new char[4];
			strcpy((a + i)->xeploai, "Kha");
		}
		else if ((a + i)->dtb >= 8.0 && (a + i)->dtb < 9.0) {
			(a + i)->xeploai = new char[5];
			strcpy((a + i)->xeploai, "Gioi");
		}
		else if ((a + i)->dtb >= 9.0 && (a + i)->dtb <= 10.0) {
			(a + i)->xeploai = new char[9];
			strcpy((a + i)->xeploai, "Xuat sac");
		}
	}
}

bool checkSame(char* a, char* b) {
	if (strlen(a) != strlen(b)) return false;
	int length = strlen(a);
	for (int i = 0; i < length; i++) {
		if (*(a+i) != *(b+i)) {
			return false;
		}
	}
	return true;
}

void printIdx(Sinh_Vien* a, int i) {
	cout << setw(6) << left << i + 1;
	cout << setw(40) << left << (a + i)->ten;
	cout << setw(20) << left << (a + i)->diachi;
	cout << setw(10) << left << (a + i)->toan;
	cout << setw(10) << left << (a + i)->ly;
	cout << setw(10) << left << (a + i)->hoa;
	cout << setw(10) << left << setprecision(2) << fixed << (a + i)->dtb;
	cout << setw(10) << left << (a + i)->xeploai;
}

void findAddress(Sinh_Vien* a, int n, char*& c) {
	char tmp[MAX_SIZE];
	cout << "Nhap dia chi can tim: ";
	cin.getline(tmp, MAX_SIZE);
	int length = strlen(tmp);
	while (length >= 40 || isAlpha(tmp) == false) {
		if (isAlpha(tmp) == false) cout << "Chi duoc nhap chu cai! Vui long nhap lai!" << endl;
		else cout << "Nhap qua 40 ky tu! Vui long nhap lai!" << endl;
		cout << "Nhap dia chi can tim: ";
		cin.getline(tmp, MAX_SIZE);
		length = strlen(tmp);
	}
	c = new char[strlen(tmp) + 1];
	strcpy(c, tmp);
	remake(c);
	cout << "Dang tim sinh vien o " << c;
	Sleep(1000); cout << ".";
	Sleep(1000); cout << ".";
	Sleep(1000); cout << ".";
	cout << endl;
	int check = 0;
	int temp = 0;
	for (int i = 0; i < n; i++) {
		if (checkSame((a + i)->diachi, c) == true) {
			if (temp == 0) {
				cout << setw(6) << left << "STT";
				cout << setw(40) << left << "Ho va Ten";
				cout << setw(20) << left << "Dia Chi";
				cout << setw(10) << left << "Diem Toan";
				cout << setw(10) << left << "Diem Ly";
				cout << setw(10) << left << "Diem Hoa";
				cout << setw(10) << left << "DTB";
				cout << setw(10) << left << "Xep Loai";
				cout << endl;
				temp = 1;
			}
			printIdx(a, i);
			cout << endl;
			check = 1;
		}
	}
	if (check == 0) {
		cout << "Khong co sinh vien nao trong danh sach o " << c << "!" << endl;
	}
}

void printMenu() {
	cout << "\tMENU" << endl;
	cout << "0. Ket thuc chuong trinh" << endl;
	cout << "1. Nhap thong tin sinh vien" << endl;
	cout << "2. Xuat danh sach sinh vien" << endl;
	cout << "3. Tim kiem theo dia chi" << endl;
	cout << "Lua chon: ";
}
