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

int main(){
	int tmp[MAX];
	int marknum[MAX];
	int nRow, nCol;
	int a[MAX][MAX];
	int b[MAX][MAX];
	cout << "Input A: " << endl;
	NhapMang(a, nRow, nCol);
	cout << "Input B: " << endl;
	NhapMang(b, nRow, nCol);
	int count = 0, mark = 0;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			for(int i = 0 ; i <= count ; i++){
				if(a[r][c] != tmp[i]) tmp[count] = a[r][c];
			}
			count++;
		}
	}
	for(int i = 0 ; i < count ; i++) cout << tmp[i] << " ";
	cout << endl;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			for(int i = 0 ; i < count ; i++){
				if(b[r][c] == tmp[i]){
					 b[r][c] = 0;
					 marknum[mark] = tmp[i];
				}
			}
			mark++;
		}
	}
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			for(int i = 0 ; i < mark ; i++){
				if(a[r][c] == marknum[i]) a[r][c] = 0;
			}
		}
	}
	cout << "Output A:" << endl;
	XuatMang(a, nRow, nCol);
	cout << "Output B:" << endl;
	XuatMang(b, nRow, nCol);
	return 0;
}


