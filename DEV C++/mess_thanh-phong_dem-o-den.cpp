#include <iostream>
#define MAX 500

using namespace std;

int countBlack(int n, int m, int r, int c){
	int count = 0;
	int hangit = m / 2, hangnhieu = m / 2 + 1;
	if(m % 2 == 0 || n % 2 == 0) count = (n * m) / 2;
	else{
		if(r % 2 == 0){
			if(c % 2 == 0) count = (n / 2) * hangit + (n / 2 + 1) * hangnhieu;
			else count = (n / 2) * hangnhieu + (n / 2 + 1) * hangit;
		}
		else{
			if(c % 2 == 0) (n / 2) * hangnhieu + (n / 2 + 1) * hangit;
			else count = (n / 2) * hangit + (n / 2 + 1) * hangnhieu;
		}
	}
	return count;
}

int main(){
	int n, m , r, c;
	cout << "Input n, m, r, c: ";
	cin >> n >> m >> r >> c;
	cout << countBlack(n, m, r, c) << endl;
	return 0;	
}
