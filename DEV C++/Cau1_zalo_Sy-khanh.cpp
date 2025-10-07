#include <iostream>

using namespace std;

int CheckDown(int x){
	int num,a=-1;
	while(x!=0){
		num=x%10;
		if(num>=a) a=num;
		else return 0;
		x/=10;
	}
	return 1;
}

int main(){
	int n;
	cout << "Input: "; cin >> n;
	
	int min=1000;
	while(n>=100){
		int num=n%1000;
		if(CheckDown(num)==1) {
			if(num<=min) min=num;
		}
		n/=10;
	}
	if(min==1000) cout << "Output: 0" << endl;
	else cout << "Output: " << min << endl;
	return 0;
}
