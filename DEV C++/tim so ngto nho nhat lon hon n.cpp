#include <iostream>

using namespace std;

int kiemtranguyento(int x){
	int dem=0;
	for(int i=1 ; i<=x ; i++){
		if(x%i==0){
			dem++;
		}
	}
	if(dem==2){
		return 1;
	} else{
		return 0;
	}
}

int timsonhonhat(int x){
	for(int j=x+1 ; j>x ; j++){
		if(kiemtranguyento(j)){
			return j;
		}
	}
}

int main(){
	int n;
	cout << "Nhap n "; cin >> n;
	cout << timsonhonhat(n) << endl;
	return 0;
}
