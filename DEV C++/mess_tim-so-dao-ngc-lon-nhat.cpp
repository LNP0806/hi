#include <iostream>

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
	int n;
	cout << "Input: "; cin >> n;

	int maxnum,num,tmp,i=1;
	while(1){
		if(n/i==0) break;
		num=n;
		tmp=num%i;
		if(DaoNguocSo(tmp)==tmp && tmp>maxnum) maxnum=tmp;
		tmp=num/i;
		if(DaoNguocSo(tmp)==tmp && tmp>maxnum) maxnum=tmp;
		i*=10;
	}
		cout << "Output: " << maxnum << endl;
	return 0;
}
