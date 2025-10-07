#include <iostream>

using namespace std;

int CountNum(int n , int &count){
	count=0;
	while(n!=0){
		count++;
		n/=10;
	}
	return count;
}

int LuyThua(int x, int y){
	int luythua=1;
	for(int i=1 ; i<=y ; i++){
		luythua*=x;
	}
	return luythua;
}

int main(){
	int n, count, temp, num, tong=0;
	cout << "Nhap so nguyen duong: "; cin >> n;
	CountNum(n,count);
	num=n;
	while(num!=0){
		temp=num%10;
		tong+=LuyThua(temp,count);
		num/=10;
	}
	if(tong==n) cout << "n la so Amstrong" << endl;
	else cout << "n khong phai so Amstrong" << endl;
	return 0;
}
