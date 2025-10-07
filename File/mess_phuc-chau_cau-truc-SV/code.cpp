#include <iostream>
#include <string.h>
#include <windows.h>
#include <iomanip>
#include <fstream>
#define MAX 500

using namespace std;

struct SinhVien{
	char MSSV[MAX];
	char Name[MAX];
	char Class[MAX];
	char Birthday[MAX];
	float GPA;
};

void readFile(SinhVien a[], int &n){
	fstream file;
	file.open("DanhSachSinhVien.txt");
	char tmp[MAX];
	n = 0;
	file.getline(tmp, MAX);
	while(!file.eof()){
		file.ignore();
		file.getline(a[n].MSSV, MAX, '|');
		file.getline(a[n].Name, MAX, '|');
		file.getline(a[n].Class, MAX, '|');
		file.getline(a[n].Birthday, MAX, '|');
		file >> a[n].GPA;
		n++;
	}
	file.close();
}

void Add(SinhVien a[], int &n){
	n++;
	cout << "MSSV: ";
	cin >> a[n - 1].MSSV;
	cin.ignore();
	cout << "Name: ";
	cin.getline(a[n - 1].Name, MAX);
	cout << "Class: ";
	cin.getline(a[n - 1].Class, MAX);
	cout << "Birthday: ";
	cin.getline(a[n - 1].Birthday, MAX);
	cout << "GPA: ";
	cin >> a[n - 1].GPA;
	cin.ignore();
}

void printList(SinhVien a[], int n){
	cout << "_List of students_" << endl;
	cout << setw(15) << left << "MSSV";
		cout << setw(25) << left << "Name";
		cout << setw(10) << left << "Class";
		cout << setw(15) << left << "Birthday";
		cout << setw(5) << left << "GPA" << endl;
	for(int i = 0 ; i < n ; i++){
		cout << setw(15) << left << a[i].MSSV;
		cout << setw(25) << left << a[i].Name;
		cout << setw(10) << left << a[i].Class;
		cout << setw(15) << left << a[i].Birthday;
		cout << setw(5) << left << setprecision(2) << fixed << a[i].GPA << endl;
	}
}

void printSV(SinhVien a[], int n){
	cout << "MSSV: " << a[n].MSSV << endl;
	cout << "Name: " << a[n].Name << endl;
	cout << "Class: " << a[n].Class << endl;
	cout << "Birthday: " << a[n].Birthday << endl;
	cout << "GPA: " << setprecision(2) << fixed << a[n].GPA << endl;
	cout << "___________________________" << endl;	
}

bool checkSameName(char a[], char b[]){
	if(strlen(a) != strlen(b)) return false;
	for(int i = 0 ; i < strlen(a) ; i++){
		if(a[i] != b[i]) return false;
	}
	return true;
}

void findSVbyName(SinhVien a[], char b[], int n){
	for(int i = 0 ; i < n ; i++){
		if(checkSameName(a[i].Name, b) == true){
			printSV(a, i);
		}
	}
}

//void findSVbyMSSV(SinhVien a[], int b, int n){
//	for(int i = 0 ; i < n ; i++){
//		if(a[i].MSSV == b){
//			printSV(a, i);
//		}
//	}
//}

void sortMaxtoMin(SinhVien a[], int n){
	SinhVien b;
	for(int i = 0 ; i < n ; i++){
		b = a[i];
		for(int j = i + 1 ; j < n ; j++){
			while(a[j].GPA > a[i].GPA){
				a[i] = a[j];
				a[j] = b;
			}
		}
	}
}

int compareName(char a[], char b[]){
	char tmp1[MAX], tmp2[MAX];
	int temp1 = 0, temp2 = 0;
	int n = strlen(a), m = strlen(b);
	if(checkSameName(a, b) == 1) return 0;
	while(n >= 0 && m >= 0){
		for(int i = n - 1 ; a[i] != ' ' ; i--){
			tmp1[temp1] = a[i];
			temp1++;
			n--;
		}
		n--;
		for(int i = m - 1 ; b[i] != ' ' ; i--){
			tmp2[temp2] = b[i];
			temp2++;
			m--;
		}
		m--;
		while(temp1 != 0 && temp2 != 0){
			if(tmp1[temp1] > tmp2[temp2]) return 1;
			else if(tmp1[temp1] < tmp2[temp2]) return 2;
			temp1--;
			temp2--;
		}
	}
}

void sortbyName(SinhVien a[], int n){
	SinhVien b;
	for(int i = 0 ; i < n ; i++){
		for(int j = i + 1 ; j < n ; j++){
			while(compareName(a[j].Name, a[i].Name) == 2){
				b = a[i];
				a[i] = a[j];
				a[j] = b;
			}
		}
	}
}

int main(){
	int n;
	SinhVien list[MAX];
	readFile(list, n);
	sortbyName(list, n);
	printList(list, n);
	return 0;
}
