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

int kiemtranguyento(int x){
	int kiemtra;
	int dem;
	if(x<2){
		return 0;
	} else{
		for(int i=1 ; i<=x ; i++){
			if(x%i==0){
				dem++;
			}
		}
		if(dem==2){
			kiemtra=1;
		} else{
			kiemtra=0;
		}
		return kiemtra;
	}
}

int main(){
	int n;
	cout << "Input: "; cin >> n;
	
	int tong=0,tmp=10,a,b,num,check=0;
	while(1){
		num=n;
		if(n/tmp==0) break;
		a=num%tmp;
		b=num/tmp;
		if(KiemTraChinhPhuong(a)==1 && kiemtranguyento(b)==1){
			check++;
			if(a+b>tong) tong=a+b;
		} else if(KiemTraChinhPhuong(a)==1 && kiemtranguyento(b)==1){
			check++;
			if(a+b>tong) tong=a+b;
		}
		tmp*=10;
	}
	if(check==0) cout << "Output: 0" << endl;
	else cout << "Output: " << tong << endl;
	return 0;
}
