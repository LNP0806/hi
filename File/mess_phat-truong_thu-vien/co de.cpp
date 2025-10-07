#include <iostream>
#include <string.h>
#include <string>
#include <iomanip>
#include <fstream>
#define MAX 500

using namespace std;

struct Sach{
	char ten[MAX];
	char ma[MAX];
	string theloai;
	char tinhtrang[MAX];
	char tacgia[MAX];
};

void readFile(Sach a[], int &n){
	n = 0;
	char tmp[MAX];
	fstream file;
	file.open("ThuVien.txt" , fstream :: in);
	file.getline(tmp, MAX);
	while(!file.eof()){
		file.getline(a[n].ten, MAX, ';');
		file.getline(a[n].ma, MAX, ';');
		getline(file, a[n].theloai, ';');
		file.getline(a[n].tinhtrang, MAX, ';');
		file.getline(a[n].tacgia, MAX);
		n++;
	}
	file.close();
}

void printList(Sach a[], int n){
	fstream file;
	file.open("book.txt", fstream :: out);
	file << "|| " << setw(10) << " " << setw(40) << left << "Ten Sach" << " || ";
	file << setw(7) << right << "Ma" << setw(3) << " " << " || ";
	file << setw(13) << right << "The Loai" << setw(7) << " " << " || ";
	file << setw(12) << right << "Tinh Trang" << "    || ";
	file << setw(10) << right << "Tac Gia" << setw(20) << " " << " ||" << endl; 
	for(int i = 0 ; i < n ; i++){
		file << "|| " << setw(50) << left << a[i].ten << " || ";
		file << setw(10) << left << a[i].ma << " || ";
		file << setw(20) << left << a[i].theloai << " || ";
		file << setw(15) << left << a[i].tinhtrang << " || ";
		file << setw(30) << left << a[i].tacgia << " ||" << endl;
 	}
	file.close();
}

//void printMAX(Sach a[], int n){
//	int max = 0, count = 0, mark[MAX];
//	for(int i = 0 ; i < n ; i++){
//		if(i == 0) mark = 
//	}
//}

int main(){
	Sach list[MAX];
	int n;
	readFile(list, n);
	printList(list, n);
	return 0;
}

