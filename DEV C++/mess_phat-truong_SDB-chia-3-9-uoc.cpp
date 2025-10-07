#include <iostream>
#define MAX 10000

using namespace std;

int KiemTra9Uoc(unsigned int a){
	int count = 0;
	for(unsigned int i = 2 ; i <= a / 2 ; i++){
		if(a % i == 0) count++;
	}
	if(count != 7) return 0;
	else return 1;
}

int main(){
	unsigned int a[MAX];
	unsigned int t, count = 0;
	unsigned int b[2][MAX];
	cout << "Input t: "; cin >> t;
	cout << "Input [a;b]: " << endl;
	for(int i = 0 ; i < t ; i++){
		cin >> b[0][i] >> b[1][i];
	}
	for(int i = 0 ; i < t ; i++){
		for(int j = b[0][i] ; j <= b[1][i] ; j++){
			if(j % 3 == 0 && KiemTra9Uoc(j) == 1) count++;
		}
		a[i] = count;
		count = 0;
	}
	cout << "Output:" << endl;
	for(int i = 0 ; i < t ; i++){
		cout << a[i] << endl;
	}
	return 0;
}
