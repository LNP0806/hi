#include <iostream>
#define MAX 500

using namespace std;

void set2dArray(int a[][MAX], int &nRow, int &nCol){
	cin >> nRow >> nCol;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) cin >> a[r][c];
	}
}

void print2dArray(int a[][MAX], int nRow, int nCol){
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) cout << a[r][c] << " ";
	cout << endl;
	}
}

void deleteCol(int a[][MAX], int nRow, int &nCol, int n){
	for(int r = 0 ; r < nRow ; r++){
		for(int c = n ; c < nCol - 1 ; c++) a[r][c] = a[r][c + 1];
	}
	nCol--;
}

void deleteRow(int a[][MAX], int &nRow, int nCol, int n){
	for(int r = n ; r < nRow - 1 ; r++){
		for(int c = 0 ; c < nCol ; c++) a[r][c] = a[r + 1][c];
	}
	nRow--;
}

void deleteItems(int a[][MAX], int &nRow, int &nCol, int x){
	int check = 0, test = 1, markR, markC;
	while(check != 1){
		test = 1;
		for(int r = 0 ; r < nRow ; r++){
			for(int c = 0 ; c < nCol ; c++){
				if(a[r][c] == x){
					test = 0;
					markR = r;
					markC = c;
				}
			}
			if(test == 0) break;
		}
		if(test == 1) check = 1;
		else{
			deleteCol(a, nRow, nCol, markC);
			deleteRow(a, nRow, nCol, markR);
		}
	}
}

int main(){
	int mat[MAX][MAX];
	int nRow, nCol;
	int x;
	set2dArray(mat, nRow, nCol);
	cout << "Input x: "; cin >> x;
	deleteItems(mat, nRow, nCol, x);
	print2dArray(mat, nRow, nCol);
}
