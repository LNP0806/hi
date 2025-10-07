#include <iostream>
#define MAX 500

using namespace std;

void set2dArray(int a[][MAX], int &nRow, int &nCol){
	cin >> nRow >> nCol;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) cin >> a[r][c];
	}
}

int main(){
	int mat[MAX][MAX];
	int nRow, nCol, k, max, sum = 0;
	set2dArray(mat, nRow, nCol);
	cout << "Input k: "; cin >> k;
	for(int r = 0 ; r <= nRow - k ; r++){
		for(int c = 0 ; c <= nCol - k ; c++){
			for(int i = r ; i < r + k ; i++){
				for(int j = c ; j < c + k ; j++){
					sum += mat[i][j];
				}
			}
			if(r == 0 && c == 0) max = sum;
			else{
				if(sum > max) max = sum;
			}
			sum = 0;
		}
	}
	cout << "Output: " << max << endl;
	return 0;
}
