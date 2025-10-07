#include <iostream>
#define MAX 500

using namespace std;

void NhapMang(int mat[][MAX], int &nRow, int &nCol){
	cin >> nRow >> nCol;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			cin >> mat[r][c];
		}
	}
}

void XuatMang(int mat[][MAX], int nRow, int nCol){
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			cout << mat[r][c] << " ";
		}
		cout << endl;
	}
}

int cong_xung_quanh(int mat[][MAX], int nRow, int nCol, int x, int y){
	int sum = 0;
	for(int r = x - 1 ; r <= x + 1 ; r++){
		if(r < 0 || r >= nRow) continue;
		for(int c = y - 1 ; c <= y + 1 ; c++){
			if(c < 0 || c >= nCol) continue;
			sum += mat[r][c];
		}
	}
	return sum;
}

int main(){
	int mat[MAX][MAX];
	int nRow, nCol;
	NhapMang(mat, nRow, nCol);
	int a[MAX][MAX];
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			a[r][c] = mat[r][c];
		}
	}
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			mat[r][c] = cong_xung_quanh(a, nRow, nCol, r, c);
		}
	}
	XuatMang(mat, nRow, nCol);
	return 0;
}
