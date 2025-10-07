#include <iostream>
#include <math.h>

using namespace std;

int timuocchung(int x, int y){
	int uoc;
	for(int i= abs(x); i<=abs(x) ; i--){
		if (x%i==0 && y%i==0){
			uoc=i;
			return uoc;
		}
	}
}

int main(){
	int n, m;
	cout << "Nhap tu so: "; cin >> n;
	cout << "Nhap mau so: "; cin >> m;
	n/=timuocchung(n,m);
	m/=timuocchung(n,m);
	if(n<0 && m<0){
		cout << abs(n)<< "/" << abs(m)<< endl;
	} else if (n<0 || m<0){
		cout << "-" << abs(n) << "/" << abs(m)<< endl;
	} else {
			cout << n << "/" << m << endl;	
	}
	return 0;
}
