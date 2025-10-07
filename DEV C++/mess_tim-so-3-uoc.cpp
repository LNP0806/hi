#include <iostream>

using namespace std;

int KiemTraUoc(int x){
	int count=0;
	for(int i=x ; i<=x ; i++){
		if(x%i==0) count++;
	}
	if(count==3) return 1;
	else return 0;
}

int main(){
	int a,b,count=0;
	cout << "Input [a;b]: "; cin >> a >> b;
	cout << "Output: ";
	if(a<0){
		for(int i=1 ; i<=(-1)*a ; i++){
			if(KiemTraUoc(i)!=0){
				count++;
				cout << i*(-1) << " ";
			}			
		}
		for(int i=1 ; i<=b ; i++){
			if(KiemTraUoc(i)!=0){
				count++;
				cout << i << " ";
			}
		}		
	} else {
		for(int i=a ; i<=b ; i++){
			if(KiemTraUoc(i)!=0){
				count++;
				cout << i << " ";
			}
		}
	}
	if(count==0) cout << "0" << endl;
	else cout << endl;
	return 0;
}
