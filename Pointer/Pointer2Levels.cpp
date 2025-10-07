#include <iostream>
#define MAX 100

using namespace std;

int main(){
	const int row = 3;
	const int col = 4;
	int **cap_hai = new int* [row]; // 3 dong
	for(int i = 0 ; i < row ; i++){
		//di chuyen con tro ben trong de cap phat bo nho
		*(cap_hai + i) = new int[col]; // 4 phan tu moi dong
	}
	// xuat dia chi cac o nho cua con tro cap 2
	for(int i = 0 ; i < row ; i++){
		for(int j = 0 ; j < col ; j++){
			cout << &cap_hai[i][j] << " ";
		}
		cout << endl;
	}
	
	//gan gia tri
	for(int i = 0 ; i < row ; i++){
		for(int j = 0 ; j < col ; j++){
			cap_hai[i][j] = 232;
		}
	}
	
	//xuat gia tri
	for(int i = 0 ; i < row ; i++){
		for(int j = 0 ; j < col ; j++){
			cout << cap_hai[i][j] << " ";
		}
		cout << endl;
	}
	
	//giai phong bo nho
	for(int i = 0 ; i < row ; i++){
		delete[] cap_hai[i];
	}
	delete cap_hai;
	return 0;
}
