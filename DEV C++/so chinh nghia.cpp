#include <iostream>

using namespace std;

int main(){
	int testcase;
	cout << "Nhap so luong Testcase: "; cin >> testcase;
	int testnum[testcase];
	for(int a=0 ; a<testcase ; a++){
		cout << "Nhap so n thu " << a+1 << ": "; 
		cin >> testnum[a];	
	}
	for(int b=0 ; b<testcase ; b++){
		int n = testnum[b];
		for(int i=n ; i>=n ; i++){
			int count4=0, count7=0;
			int j=i;
			while(j>0){
				int k = j%10;
				if(k==4 && k!=0){
					count4++;
				} else {
					count4=0;
				}
				j/=10;
			}
			j=i;
			while(j>0){
				int k = j%10;
				if(k==7 && k!=0){
					count7++;
				} else{
					count7=0;
				}
				j/=10;
			}
			if(count4==count7 && count4!=0){
				cout << "So chinh nghia: " << i << endl;
				break;
			}
		}
	}
	return 0;
}
