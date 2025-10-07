#include <iostream>
#include <iomanip>
#define MAX 500

using namespace std;

void print2dArray(int a[][MAX], int nRow, int nCol){
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) cout << setw(3) << left << a[r][c];
	cout << endl;
	}
}

int main(){
	int a[MAX][MAX];
	int n, check = 0;
	cin >> n;
	
	for(int i = n ; i >= 0 ; i--){
		for(int r = check ; r < n * 2 + 1 - check; r++){
			for(int c = check ; c < n * 2 + 1 - check; c++){
				a[r][c] = i;
			}
		}
		check++;
	}
	print2dArray(a, n*2+1, n*2+1);
	return 0;
}
