#include <iostream>
#include <windows.h>
#include <iomanip>
#include <stdlib.h>

using namespace std;

int main(){
	system("color 9");
	
	int i = 0;
	
//	int giay, phut;
//	cout << "Nhap phut bat dau: "; cin >> phut;
//	cout << "Nhap giay bat dau: "; cin >> giay;
//	while((phut>0 && giay>0) || (giay>0 && phut==0) || (phut>0 && giay==0)){
//		system("cls");
//		cout << setfill('0') << setw(2) << phut << ":";
//		cout << setfill('0') << setw(2) << giay;
//		if (phut==0 && giay<=5){
//			cout << " tich tac!!";
//		}
//		if (giay==0){
//			phut--;
//			giay=60;
//		}		
//		giay--;
//		Sleep(1000);
//	}
//	system("cls");
//	cout << "Reng reng reng....Het gio!" << endl;
	while(1){
		cout << i;
		if(i == 0) i++;
		else i--;
//		cout << "#-&-%-$-";
	}
	return 0;
}
