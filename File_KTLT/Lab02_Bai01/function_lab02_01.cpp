#include "my_lib_lab02_01.h"

bool isIntNum(char a[]) {
	for (int i = 0; i < (int)strlen(a); i++) {
		if (!isdigit(a[i])) return false;
	}
	return true;
}

bool isDoubleNum(char a[]) {
	int check = 0;
	for (int i = 0; i < (int)strlen(a); i++) {
		if (check == 0 && a[i] == '.') check = 1;
		else if (check == 1 && a[i] == '.') return false;
		else if (!isdigit(a[i])) return false;
	}
	return true;
}

bool isAlpha(char a[]) {
	for (int i = 0; i < (int)strlen(a); i++) {
		if (a[i] >= 'a' && a[i] <= 'z' || a[i] >= 'A' && a[i] <= 'Z' || a[i] == ' ') continue;
		else return false;
	}
	return true;
}

void deleteOne(char a[], int& len, int idx) {
	for (int i = idx; i < len - 1; i++) {
		a[i] = a[i + 1];
	}
	a[len - 1] = '\0';
	len = strlen(a);
}

void deleteSpace(char a[], int& len) {
	int check = 0;
	for (int i = 0; i < len; i++) {
		if (a[0] != ' ') check = 1;
		if (check == 0 && a[i] == ' ') {
			if (a[i + 1] != ' ') check = 1;
			deleteOne(a, len, i);
			i--;
		}
		else if (a[i] == ' ' && a[i + 1] == ' ') {
			deleteOne(a, len, i);
			i--;
		}
	}
	if (a[len - 1] == ' ') deleteOne(a, len, len - 1);
}

void remake(char a[], int& len) {
	deleteSpace(a, len);
	for(int i = 0 ; i < len; i++) {
		if (i == 0) a[i] = toupper(a[i]);
		else if (a[i - 1] == ' ') a[i] = toupper(a[i]);
		else a[i] = tolower(a[i]);
	}
}

void inputCodeStudent(Student& a) {
	char tmp[10]{};
	int len = 0;
	cout << "Input student's code: ";
	cin.getline(tmp, 10);
	len = strlen(tmp);
	while (isIntNum(tmp) == false || len == 0 || len > 10) {
		if (len == 0) cout << "You haven't entered the information yet! Enter again!" << endl;
		else if (isIntNum(tmp) == false) cout << "Just enter number! Enter again!" << endl;
		else if (len > 10) cout << "The code's length less than 10! Enter again!" << endl;
		cout << "Input student's name: ";
		cin.getline(tmp, 10);
		len = strlen(tmp);
	}
	strcpy(a.MSSV, tmp);
}

void inputNameStudent(Student& a) {
	char tmp[30]{};
	int len = 0;
	cout << "Input student's name: ";
	cin.getline(tmp, 30);
	len = strlen(tmp);
	while (isAlpha(tmp) == false || len == 0 || len > 30) {
		if (len == 0) cout << "You haven't entered the information yet! Enter again!" << endl;
		else if (isAlpha(tmp) == false) cout << "Just enter alphabet! Enter again!" << endl;
		else if (len > 30) cout << "The name's length less than 30! Enter again!" << endl;
		cout << "Input student's code: ";
		cin.getline(tmp, 30);
		len = strlen(tmp);
	}
	remake(tmp, len);
	strcpy(a.hoten, tmp);
}

void inputGPA(Student& a) {
	char tmp[10]{};
	int len = 0;
	cout << "Input student's gpa: ";
	cin.getline(tmp, 10);
	len = strlen(tmp);
	while (isDoubleNum(tmp) == false || len == 0 || atof(tmp) < 0 || atof(tmp) > 10) {
		if (len == 0) cout << "You haven't entered the information yet! Enter again!" << endl;
		else if (isDoubleNum(tmp) == false) cout << "Just enter number! Enter again!" << endl;
		else if (atof(tmp) < 0 || atof(tmp) > 10) cout << "Just enter gpa more than 0 and less than 10! Enter again!" << endl;
		cout << "Input student's gpa: ";
		cin.getline(tmp, 10);
		len = strlen(tmp);
	}
	a.gpa = atof(tmp);
}

Student* inputStudentList(int& n) {
	char tmp[9]{};
	int len = 0;
	cout << "Input numbers of students: ";
	cin.getline(tmp, 9);
	len = strlen(tmp);
	while (isIntNum(tmp) == false || len == 0 || atoi(tmp) > 30) {
		if (len == 0) cout << "You haven't entered the information yet! Enter again!" << endl;
		else if (isIntNum(tmp) == false) cout << "Just enter number! Enter again!" << endl;
		else if (atoi(tmp) > 30) cout << "Just enter number less than 30! Enter again!" << endl;
		cout << "Input numbers of students: ";
		cin.getline(tmp, 9);
		len = strlen(tmp);
	}
	n = atoi(tmp);

	Student* list = new Student[n];
	for (int i = 0; i < n; i++) {
		cout << "Input information of student No." << i + 1 << endl;
		inputCodeStudent(list[i]);
		inputNameStudent(list[i]);
		inputGPA(list[i]);
	}

	return list;
}

void printForm() {
	cout << setw(5) << left << "STT";
	cout << setw(12) << left << "MSSV";
	cout << setw(32) << left << "Name";
	cout << setw(5) << left << "GPA" << endl;
}

void printOneStudent(Student a, int i) {
	cout << setw(5) << left << i + 1;
	cout << setw(12) << left << a.MSSV;
	cout << setw(32) << left << a.hoten;
	cout << setw(5) << left << a.gpa << endl;
}

void writeStudentList(char fileName[], Student* studentList, int n) {
	fstream fileout;
	fileout.open(fileName, fstream::out | fstream::binary);

	fileout << n << endl;
	for (int i = 0; i < n; i++) {
		fileout << studentList[i].MSSV << endl;
		fileout << studentList[i].hoten << endl;
		fileout << studentList[i].gpa << endl;
	}

	fileout.close();
}

Student* readStudentListFromFile(char fileName[], int& n) {
	fstream filein;
	filein.open(fileName, fstream::in | fstream::binary);

	filein >> n;
	/*filein.read((char*)&n, sizeof(int));*/
	Student* list = new Student[n];
	/*filein.read((char*)list,n * sizeof(Student));*/
	for (int i = 0; i < n; i++) {
		filein.ignore();
		filein.getline(list[i].MSSV, 10);
		filein.getline(list[i].hoten, 30);
		filein >> list[i].gpa;
	}

	filein.close();
	return list;
}

void printListofStudent(Student* list, int n) {
	printForm();
	for (int i = 0; i < n; i++) {
		printOneStudent(list[i], i);
	}
}

void freeList(Student*& a) {
	delete[] a;
	a = nullptr;
}
