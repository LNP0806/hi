#include <iostream>

using namespace std;

int main(){
	long long n;
	cout << "Nhap so nguyen duong: "; cin >> n;
	if(n>=0){
		long long num=n;
		int count=0;
		long long tong=0;
		while(num!=0){
			int check=num%10;
			count++;
			num/=10;
		}
		long long sochia=1;
		for(int i=1 ; i<=count-1 ; i++){
			sochia*=10;
		}
		while(count!=0){
			num=n;
			num=num/sochia;
			tong+=num*sochia;
			if(count>1){
				cout << num*sochia << " + ";
			} else cout << num << " = " << tong << endl;
			n%=sochia;
			sochia/=10; 
			count--;
		}
	} else cout << "Du lieu sai!!!!";
	return 0;
}
