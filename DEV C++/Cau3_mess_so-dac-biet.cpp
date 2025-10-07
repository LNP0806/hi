#include <iostream>
#include <cmath>

using namespace std;

int DaoNguocSo(int x){
	int count=0;
	int num=x;
	int tmp=1;
	int newnum=0;
	while(num!=0){
		count++;
		num/=10;
	}
	for(int i=1 ; i<count ; i++){
		tmp*=10;
	}
	count=1;
	while(x!=0){
		num=(x/tmp)*count;
		newnum+=num;
		count*=10;
		x%=tmp;
		tmp/=10;
	}
	return newnum;
}

int main(){
	int a,b;
	cout << "Nhap vao a: "; cin >> a;
	cout << "Nhap vao b: "; cin >> b;
	cout << endl;
	for(int i=a ; i<=b ; i++){
		if(pow(i,2)==DaoNguocSo(pow(DaoNguocSo(i),2))){
			cout << i << "^2" << " = " << pow(i,2) << " ... " << DaoNguocSo(pow(i,2)) << " = " << DaoNguocSo(i) << "^2" << endl;
		}
	}
	return 0;
}
