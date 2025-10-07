#include <iostream>

using namespace std;

int CheckNum(int n){
	int count=0;
	int num;
	while(n!=0){
		count++;
		n/=10;
	}
	if(count>=3) return 1;
	else return 0;
}

int CheckFibo(int x, int y, int z){
	if((x+y)==z) return 1;
	else return 0;
}

int main(){
	int n, num, tmp, n1=0, n2=0, n3=0,a,i=1,check=0;
	cout << "Nhap so nguyen duong n (n>=100): "; cin >> n;
	
	if(CheckNum(n)==0) cout << "Du lieu sai!!";
	else {	
		while(n!=0){
			i*=10;
			num=n;
			n1=-1,n2=-1,n3=-1;
			while(num!=0){
				tmp=num%i;
				if(n1<0 && n2<0 && n3<0){
					n1=tmp;
					num/=i;
				} else if(n2<0 && n3<0 && n1>=0){
					a=i;
					if(a!=10){
						while(n1<tmp){
							a=i/10;
							tmp=num%a;
						}
					}
					num/=a;
					n2=tmp;
				} else if(n3<0 && n2>=0 && n1>=0) {
					a=i;
					if(i!=10){
						while(n2<tmp){
							a=i/10;
							tmp=num%a;
						}
					}
					num/=a; 
					n3=tmp;
				}
				if(n1>=0 && n2>=0 && n3>=0){
					if(CheckFibo(n3,n2,n1)==1){
						cout << "True" << endl;
						check=1;
						break;
					} else break;
				}
			}
			if(CheckFibo(n3,n2,n1)==1){
				break;
			} else continue;
		}
		if(check==0){
			cout << "False" << endl;
		}		
	}
	return 0;
}
