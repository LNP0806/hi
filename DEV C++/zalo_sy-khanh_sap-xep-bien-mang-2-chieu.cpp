#include <iostream>
#define MAX 500

using namespace std;

void NhapMang2D(int a[][MAX], int& Row, int& Col){
	for(int r = 0 ; r < Row ; r++){
		for(int c = 0 ; c < Col ; c++){
			cin >> a[r][c];
		}
	}
}

int main(){
	int nRow, nCol;
	cin >> nRow >> nCol;
	int mat[MAX][MAX];
	int d[MAX];
	NhapMang2D(mat, nRow, nCol);
	int count = 0, a, b, tmp, max;
	for(int r = nRow-1 ; r >= 0 ; r--){
		if(r == nRow-1){
			for(int c = 0 ; c < nCol ; c++){
				d[count] = mat[r][c];
				count++;
			}
		}
		else{
			for(int c = nCol-1 ; c >= 0 ; c--){
				if(c == nCol-1 || r == 0){
					d[count] = mat[r][c];
					count++;						
				} else continue;
			}
		}	
	}
	for(int r = 1 ; r < nRow-1 ; r++){
		int c = 0;
		d[count] = mat[r][c];
		count++;			
	}
	for(int i = 0 ; i < 2 * (nRow + nCol) - 4 ; i++){
		for(int j = i+1 ; j < 2 * (nRow + nCol) - 4 ; j++){
			int tmp = d[i];
			while(d[j] < d[i]){
				d[i] = d[j];
				d[j] = tmp;
			}
		}
	}
	count = 0;
	for(int r = nRow-1 ; r >= 0 ; r--){
		if(r == nRow-1){
			for(int c = 0 ; c < nCol ; c++){
				mat[r][c] = d[count];
				count++;
			}
		}
		else{
			for(int c = nCol-1 ; c >= 0 ; c--){
				if(c == nCol-1 || r == 0){
					mat[r][c] = d[count];
					count++;						
				} else continue;
			}
		}	
	}
	for(int r = 1 ; r < nRow-1 ; r++){
		int c = 0;
		mat[r][c] = d[count];
		count++;			
	}
	cout << "_______________" << endl;	
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			if(c == nCol-1) cout << mat[r][c] << endl;
			else cout << mat[r][c] << " ";
		}
	}
	return 0;
}
