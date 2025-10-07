#include <iostream>
#define MAX 500

using namespace std;

void set2dArray(int a[][MAX], int &nRow, int &nCol){
	cin >> nRow >> nCol;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) cin >> a[r][c];
	}
}

void findMin(int a[][MAX], int nRow, int nCol, int &a, int &b){
	int max = a[0][0];
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			if(a[r][c] > max){
				max = a[r][c];
				a = r;
				b = c
			}
		}
	}
}

int main(){
	int mat[MAX][MAX];
	int a[2][MAX];
	int nRow, nCol;
}
