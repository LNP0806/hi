#include <iostream>
#include <cmath>

using namespace std;

int KiemTraChinhPhuong(int x){
	int check=0;
	for(int i=1 ; i<=x ; i++){
		if(i==sqrt(x)) check++;
	}
	if(check!=0) return 1;
	else return 0;
}

void TimUocChinhPhuong(int x){
	for(int i=1 ; i<=x ; i++){
		if(x%i==0 && KiemTraChinhPhuong(i)==1) cout << i << " ";
	}
}

int main(){
	int n;
	cout << "Input: "; cin >> n;
	KiemTraChinhPhuong(n);
	TimUocChinhPhuong(n);
	
	int a=1, b;
	for(int i=2 ; i<=n ; i++){
		if(n%i==0 && KiemTraChinhPhuong(i)==1){
			a*=sqrt(i);
			n/=i;
		}
	}
	b=n;
	cout <<endl;
	cout << "Output: " << a << " " << b << endl;
	return 0;
}
