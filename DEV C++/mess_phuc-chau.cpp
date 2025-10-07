#include <iostream>
#define MAXCOL 100
#define MAXROW 100

using namespace std;

void InputMatrix(char mat[][MAXCOL], int& nRow, int& nCol){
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
	char mat[MAXROW][MAXCOL];
	InputMatrix(mat, nRow, nCol);
	for(int r = 0 ; r < nRow-1 ; r++){
		for(int c = 0; c < nCol-1; c++){
			if(mat[r][c] != mat[r+1][c] && mat[r][c] != mat[r][c+1] && mat[r+1][c] != mat[r][c+1] && mat[r][c+1] == mat[r+1][c+1]){
				cout << "YES" << endl;
				return 0;
			}
		}
	}
	cout << "NO" << endl;
	return 0;
}
