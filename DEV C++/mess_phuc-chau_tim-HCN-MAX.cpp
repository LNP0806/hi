#include <iostream>
#define MAX 500

using namespace std;

void NhapMang(int mat[][MAX], int &n, int &m){
	cin >> n >> m;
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

void findMaxHCN(int mat[][MAX], int n, int m){
	int a[MAX][MAX];
	int markR, markC, max = 0;
	for(int r = 0 ; r < n ; r++){
		markR = r;
		for(int c = 0 ; c < m ; c++){
			 if
		}
	}
}

int main(){
	int mat[MAX][MAX];
	int nRow, nCol;
	NhapMang(mat, nRow, nCol);
	
}
