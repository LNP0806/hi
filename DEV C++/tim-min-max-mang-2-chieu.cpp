#include <iostream>
#define MAXCOL 100
#define MAXROW 100

using namespace std;

void InputMatrix(int mat[][MAXCOL], int& nRow, int& nCol){
	cout << "Input row: ";
	cin >> nRow;
	cout << "Input col: ";
	cin >> nCol;
	for(int i = 0 ; i < nRow ; i++){
		for(int j = 0 ; j < nCol ; j++){
			cin >> mat[i][j];
		}
	}
}

int main(){
	int nRow, nCol;
	int mat[MAXROW][MAXCOL];
	InputMatrix(mat, nRow, nCol);
	int max=-1e9, min=1e9;
	cout << "Max in Col: ";
	for(int C = 0 ; C < nCol ; C++){
		max=-1e9;
		for(int R = 0 ; R < nRow ; R++){
			if(mat[R][C]>max) max=mat[R][C];
		}
		cout << max << " ";
	}
	cout << endl;
	cout << "Min in Row: ";
	for(int R = 0 ; R < nRow ; R++){
		min=1e9;
		for(int C = 0 ; C < nCol ; C++){
			if(mat[R][C]<min) min=mat[R][C];
		}
		cout << min << " ";
	}
	return 0;
}
