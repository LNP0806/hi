#include <iostream>
#include <cstdlib>
#include <ctime>
#define MAX 100

using namespace std;

void generateRamdomMatrix(int **a, int &m, int &n){
	cin >> m;
	cin >> n;
	srand(time(NULL));

	for(int i = 0 ; i < m ; i++){
		*(a+i) = new int[n];
	}
	for(int i = 0 ; i < m ; i++){
		for(int j = 0 ; j < n ; j++){
			a[i][j] = rand() % 100 + 1;
		}
	}
	for(int i = 0 ; i < m ; i++){
		for(int j = 0 ; j < n ; j++){
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
	for(int i = 0 ; i < m ; i++){
		delete *(a+i);
	}
}

int main(){
	int m = 0;
	int n = 0;
	int **a = new int* [MAX];
	generateRamdomMatrix(a, m, n);
	delete a;
	return 0;
}
