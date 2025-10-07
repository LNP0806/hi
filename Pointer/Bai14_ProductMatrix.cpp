#include <iostream>
#define MAX 1000

using namespace std;

void scanArray(int *a, int &n){
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		cin >> *(a+i);
	}
}

int** caculateProductMatrix(int *a, int *b, int na, int nb){
	int **c = new int *[na];
	for(int i = 0 ; i < na ; i++){
		*(c+i) = new int[nb];
	}
	for(int i = 0 ; i < na ; i++){
		for(int j = 0 ; j < nb ; j++){
			c[i][j] = a[i]  * b[j];
		}
	}
	for(int i = 0 ; i < na ; i++){
		for(int j = 0 ; j < nb ; j++){
			cout << c[i][j] << " ";
		}
		cout << endl;
	}
	
	for(int i = 0 ; i < na ; i++){
		delete *(c+i);
	}
	delete c;
	return 0;
}

int main(){
	int na = 0;
	int nb = 0;
	int *a = new int[MAX];
	int *b = new int[MAX];
	
	scanArray(a, na);
	scanArray(b, nb);
	
	caculateProductMatrix(a, b, na, nb);
	return 0;
}
