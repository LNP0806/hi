#include <iostream>
#define MAX 500

using namespace std;

void set2dArray(int a[][MAX], int &nRow, int &nCol){
	cin >> nRow >> nCol;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) cin >> a[r][c];
	}
}

void print2dArray(int a[][MAX], int nRow, int nCol){
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) cout << a[r][c] << " ";
	cout << endl;
	}
}

int sumArray(int a[][MAX], int nRow, int nCol){
	int sum = 0;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++) sum += a[r][c];
	}
	return sum;
}

int sumDiagonal(int a[][MAX], int nRow, int nCol){
	int sum = 0;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			if(r == c) sum += a[r][c];
		}
	}
	return sum;
}

int findMin(int a[][MAX], int nRow, int nCol){
	int min = a[0][0];
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			if(a[r][c] < min) min = a[r][c];
		}
	}
	return min;
}

int checkPrime(int n){
	int count = 0;
	for(int i = 1 ; i <= n ; i++){
		if(n % i == 0) count++;
	}
	if(count == 2) return 1;
	else return 0;
}

int countNumberofPrime(int a[][MAX], int nRow, int nCol){
	int count = 0;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c  < nCol ; c++){
			if(checkPrime(a[r][c]) == 1) count++;
		}
	}
	return count;
}

int countNumberofUniquePrime(int a[][MAX], int nRow, int nCol){
	int count = 0;
	int b[MAX];
	int check = 1;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			if(checkPrime(a[r][c]) == 1){
				for(int i = 0 ; i <= count ; i++){
					if(count == 0) b[i] = a[r][c];
					else if(b[i] == a[r][c]){
						check = 0;
						break;
					}
				}
				if(check == 1){
					b[count] = a[r][c];
					count++;
				}
			}
		}
	}
	return count + 1;
}

int countOccurrences(int a[][MAX], int nRow, int nCol, int x){
	int count = 0;
	for(int r = 0 ; r < nRow ; r++){
		for(int c = 0 ; c < nCol ; c++){
			if(a[r][c] == x) count++;
		}
	}
	return count;
}

void deleteCol(int a[][MAX], int nRow, int &nCol, int n){
	for(int r = 0 ; r < nRow ; r++){
		for(int c = n ; c < nCol - 1 ; c++) a[r][c] = a[r][c + 1];
	}
	nCol--;
}

void deleteRow(int a[][MAX], int &nRow, int nCol, int n){
	for(int r = n ; r < nRow - 1 ; r++){
		for(int c = 0 ; c < nCol ; c++) a[r][c] = a[r + 1][c];
	}
	nRow--;
}

void deleteItems(int a[][MAX], int &nRow, int &nCol, int x){
	int check = 0, test = 1, markR, markC;
	while(check != 1){
		test = 1;
		for(int r = 0 ; r < nRow ; r++){
			for(int c = 0 ; c < nCol ; c++){
				if(a[r][c] == x){
					test = 0;
					markR = r;
					markC = c;
				}
			}
			if(test == 0) break;
		}
		if(test == 1) check = 1;
		else{
			deleteCol(a, nRow, nCol, markC);
			deleteRow(a, nRow, nCol, markR);
		}
	}
}

int main(){
	int nRow, nCol;
	int mat[MAX][MAX];
	set2dArray(mat, nRow, nCol);
	return 0;
}

