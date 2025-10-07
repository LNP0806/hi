#include <iostream>
#define MAX 500

using namespace std;

void NhapMang(int a[][MAX], int &nRow, int &nCol){
	cin >> nRow >> nCol;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) cin >> a[r][c];
	}
}

void XuatMang(int a[][MAX], int nRow, int nCol){
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) cout << a[r][c] << " ";
	cout << endl;
	}
}

void SapXepTangDan(int a[], int n){
	int tmp;
	for(int i = 0 ; i < n ; i++){
		for(int j = i + 1; j < n ; j++){
			tmp = a[i];
			while(a[i] > a[j]){
				a[i] = a[j];
				a[j] = tmp;
			}
		}
	}
}

int main(){
	int mat[MAX][MAX];
	int nRow, nCol;
	int a[MAX];
	int count = 0;
	NhapMang(mat, nRow, nCol);
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			a[count] = mat[r][c];
			count++;
		}
	}
	SapXepTangDan(a, count);
	count = 0;
	for(int c = nCol - 1 ; c >= 0 ; c--){
		for(int r = 0 ; r < nRow ; r++){
			mat[r][c] = a[count];
			count++;
		}
	}
	cout << "________________________" << endl;
	XuatMang(mat, nRow, nCol);
	return 0;
}
