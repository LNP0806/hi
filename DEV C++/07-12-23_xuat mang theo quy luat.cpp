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
	int a[MAX];
	int nRow, nCol;
	set2dArray(mat, nRow, nCol);
	int count = 0;
	for(int r = 0 ; r < nRow ; r++){
		if(r % 2 == 0){
			for(int c = 0 ; c < nCol ; c++){
				a[count] = mat[r][c];
				count++;
			}
		}
		else{
			for(int c = nCol - 1 ; c >= 0 ; c--){
				a[count] = mat[r][c];
				count++;
			}
		}
	}
	for(int i = 0 ; i < count ; i++) cout << a[i] << " ";
	cout << endl;
	return 0;
}
