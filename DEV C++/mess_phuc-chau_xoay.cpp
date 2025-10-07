#include <iostream>
#define MAX 500

using namespace std;

void NhapMang(int mat[][MAX], int &n, int &m){
	cin >> n;
	m = n;
	for(int r = 0 ; r < n ; r++){
		for(int c = 0 ; c < m ; c++){
			cin >> mat[r][c];
		}
	}
}

void XuatMang(int mat[][MAX], int n, int m){
	for(int r = 0 ; r < n ; r++){
		for(int c = 0 ; c < m ; c++){
			cout << mat[r][c] << " ";
		}
		cout << endl;
	}
}

void Xoay90(int mat[][MAX], int n, int m){
	int a[MAX];
	int count = 0;
	for(int c = m - 1 ; c >= 0 ; c--){
		for(int r = 0 ; r < n ; r++){
			a[count] = mat[r][c];
			count++;
		}
	}
	count = 0;
	for(int r = 0 ; r < n ; r++){
		for(int c = 0 ; c < m ; c++){
			mat[r][c] = a[count];
			count++;
		}
	}
}

void Xoay180(int mat[][MAX], int n, int m){
	int a[MAX];
	int count = 0;
	for(int r = n - 1 ; r >= 0 ; r--){
		for(int c = m - 1 ; c >= 0 ; c--){
			a[count] = mat[r][c];
			count++;
		}
	}
	count = 0;
	for(int r = 0 ; r < n ; r++){
		for(int c = 0 ; c < m ; c++){
			mat[r][c] = a[count];
			count++;
		}
	}
}

bool checkMaPhuong(int mat[][MAX], int n, int m){
	int sum = 0, tmp = 0;
	for(int c = 0 ; c < m ; c++){
		sum += mat[0][c];
	}
	for(int r = 0 ; r < n ; r++){
		for(int c = 0 ; c < m ; c++){
			tmp += mat[r][c];
		}
		if(tmp != sum) return false;
		else tmp = 0;
	}
	for(int c = 0 ; c < m ; c++){
		for(int r = 0 ; r < n ; r++){
			tmp += mat[r][c];
		}
		if(tmp != sum) return false;
		else tmp = 0;
	}
	for(int i = 0 ; i < n ; i++){
		tmp += mat[i][i];
	}
	if(tmp != sum) return false;
	else tmp = 0;
	int temp = 0;
	for(int i = n - 1 ; i >= 0 ; i--){
		tmp += mat[i][temp];
		temp++;
	}
	if(tmp != sum) return false;
	else return true;
	
}

int main(){
	int mat[MAX][MAX];
	int nRow, nCol;
	NhapMang(mat, nRow, nCol);
	if(checkMaPhuong(mat, nRow, nCol) == true) Xoay180(mat, nRow, nCol);
	else Xoay90(mat, nRow, nCol);
	XuatMang(mat, nRow, nCol);
	return 0;
}
