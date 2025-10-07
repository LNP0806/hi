#include <iostream>
#include <windows.h>
#include <stdlib.h>

using namespace std;

void TamGiac(int n){
	int line=1;
	int khoangcach=1;
	for(int i=1 ; i<=n ; i++){
		for(int j=1 ; j<=n-khoangcach ; j++){
			cout <<" ";
		}
		for(int j=1 ; j<=line ; j++){
			cout << "*";
		}
		for(int j=1 ; j<=n-1 ; j++){
			cout <<" ";
		}
		khoangcach++;
		line=line+2;
		cout << endl;
	}
}

void ThanCay(int h){
	for(int i =1 ; i<=5 ; i++){
		for(int j=1 ; j<=h-3 ; j++){
			cout <<" ";
		}
		for(int j=1 ; j<=5 ; j++){
			cout << "*";
		}
		cout << endl;
	}
}

int main(){
	int n;
	cout << "Nhap chieu cao cua cay thong: "; cin >> n;
	system("cls");
	TamGiac(n-3);
	ThanCay(n-3);
	while(1){
			system("color 1");
			Sleep(1000);
			system("color 3");
			Sleep(1000);
			system("color 5");
			Sleep(1000);
			system("color 7");
			Sleep(1000);
			system("color 9");
			Sleep(1000);
			system("color 8");
			Sleep(1000);
			system("color 7");
			Sleep(1000);			
		}
	return 0;
} 
