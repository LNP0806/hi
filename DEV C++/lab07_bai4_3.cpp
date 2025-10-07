#include <iostream>
#include <string.h>
#include <iomanip>
#include <windows.h>
#define SIZE 10000
#define MAX 500

using namespace std;

int main(){
	char DataSeat[13][6];
	char Loaive[SIZE];
	char Soghe[SIZE];
	int r, c, check;
	for(int r = 0 ; r < 13 ; r++){
		for(int c = 0 ; c < 6 ; c++){
			DataSeat[r][c] = '*';
		}
	}
	reset:
	cout << "        A      B      C      D      E      F" << endl;
	for(int r = 0 ; r < 13 ; r++){
		cout << "Row ";
		cout << setw(4) << left << r + 1;
		for(int c = 0 ; c < 6 ; c++){
			 cout << setw(7) << left << DataSeat[r][c];
		}
		cout << endl;
	}
		cout << "Loai ve: ";
	cin.ignore();
	cin.getline(Loaive, SIZE);
	cout << "Ghe muon dat: ";
	cin.getline(Soghe, SIZE);
	if(strlen(Soghe) == 2){
		r = Soghe[0] - '0' - 1;
		c = Soghe[1] - 'A';
		DataSeat[r][c] = 'X';
	}
	else{
		if(Soghe[1] == '0') r = 9;
		else if(Soghe[1] == '1') r = 10;
		else if(Soghe[1] == '2') r = 11;
		else r = 12;
		c = Soghe[2] - 'A';
		DataSeat[r][c] = 'X';
	}
	cout << "Dat ve thanh cong" << endl << "Tiep tu dat ve nhan 1" << endl;
	cin >> check;
	if(check == 1){
		system("cls");
		goto reset;
	}
	return 0;
}
