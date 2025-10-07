#include <iostream>
#define MAX 500

using namespace std;

int CheckPrime(int a){
	int count = 0;
	for(int i = 1 ; i <= a ; i++){
		if(a % i == 0) count++;
	}
	if(count == 2) return 1;
	else return 0;
}

void NhapMang2D(int a[][MAX], int& Row, int& Col){
	for(int r = 0 ; r < Row ; r++){
		for(int c = 0 ; c < Col ; c++){
			cin >> a[r][c];
		}
	}
}

int main(){
	int nRow, nCol;
	cout << "Input (Row, Col): ";
	cin >> nRow >> nCol;
	int mat[MAX][MAX];
	int d[MAX];
	cout << "Input Array 2D: " << endl;
	NhapMang2D(mat, nRow, nCol);
	int count = 0, a, b, tmp, max = 1;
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
			if(CheckPrime(d[i]) == 1){
				if(d[i] > max) max = d[i];
			}
		}
	}
	cout << "Output: " << max << endl;
	return 0;
}
