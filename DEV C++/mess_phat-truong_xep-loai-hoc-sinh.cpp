#include <iostream>
#include <string.h>
#define MAX 50
using namespace std;

int main(){
	char name[MAX];
	char Name[MAX][MAX];
	char num[MAX];
	char Num[MAX][MAX];
	int Count[MAX];
	float DTB[MAX];
	float dtb , toan , ly , hoa;
	int stt = -1 , tmp , count = 0;
	while(stt != 0){
		cout << "Stt: "; cin >> stt;
		if(stt == 0) break;
		cin.ignore();
		cout << "Ma So: "; cin.getline(num,10);
		cout << "Ho Ten: "; cin.getline(name,MAX);
		cout << "Diem (Toan, Ly, Hoa): "; cin >> toan >> ly >> hoa;
		dtb = (toan + ly + hoa) / 3;
		for(int i = 0 ; i < 10 ; i++){
			Num[stt - 1][i] = num[i];
		}
		DTB[stt - 1] = dtb;
		for(int i = 0 ; i < strlen(name) ; i++){
			Name[stt - 1][i] = name[i];
			count++;
		}
		Count[stt - 1] = count;
		count = 0;
		tmp = stt;
	}
	cout << "___________________________" << endl;
	for(int i = 0 ; i < tmp ; i++){
		cout << "Stt: " << i+1 << endl;
		cout << "Ma So: ";
		for(int j = 0 ; j < 10 ; j++){
			if(Num[i][j] < '0' || Num[i][j] > '9') break;
			cout << Num[i][j];
		}
		cout << endl;
		cout << "Ho Ten: ";
		for(int j = 0 ; j < Count[i] ; j++){
			cout << Name[i][j];
		}
		cout << endl;
		cout << "Diem trung binh: " << DTB[i] << endl;
		if(DTB[i] >= 8) cout << "Xep loai: Gioi" << endl;
		else if(DTB[i] < 8 && DTB[i] >= 6.5) cout << "Xep loai: Kha" << endl;
		else if(DTB[i] < 6.5 && DTB[i] >= 5) cout << "Xep loai: Trung binh" << endl;
		else if(DTB[i] < 5 && DTB[i] >= 3) cout << "Xep loai: Yeu" << endl;
		else if(DTB[i] < 3 && DTB[i] >= 0) cout << "Xep loai: Kem" << endl;
		cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	}
	return 0;
}
