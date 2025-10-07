#include <iostream>
#include <math.h>

using namespace std;

int BSCNN(int x, int y){
	for (int i=x ; i>=x ; i++){
		if(i%x==0 && i%y==0){
			return i;
		}
	}
}

int USCLN(int x, int y){
	for(int i=x ; i<=x ; i--){
		if(x%i==0 && y%i==0){
			return i;
		}
	}
}

int main(){
	int n, m;
	cout << "Nhap so nguyen n: "; cin >> n;
	cout << "Nhap so nguyen m: "; cin >> m;
	cout << "Boi chung nho nhat cua n va m: " << BSCNN(n,m) << endl;
	cout << "Uoc chung lon nhat cua n va m: " << USCLN(n,m) << endl;
	return 0;
}
