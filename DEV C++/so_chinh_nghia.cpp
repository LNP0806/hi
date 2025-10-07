#include <iostream>

using namespace std;

int main(){
	int testcase;
	cout << "Nhap so luong Testcase: "; cin >> testcase;
	long long testnum[testcase];
	for(int i=0 ; i<testcase ; i++){
		cout << "Nhap Testnum thu " << i+1 << ": ";
		cin >> testnum[i];
	}
	for(int i=0 ; i<testcase ; i++){
		int n = testnum[i];
		// kiem tra 4=7
		for(long long a=n ; a>=n ; a++){
			int count4=0;
			int count7=0;
			int j=a;
			int check =0;
			while(j>0){
				int k = j%10;
				if(k==4 && k!=0){
					count4++;
				}
				j/=10;
			}
			j=a;
			while(j>0){
				int k = j%10;
				if(k==7 && k!=0){
					count7++;
				}
				j/=10;
			}
			// kiem tra chi co 4 va 7
			j=a;
			while(j>0){
				int k = j%10;
				if(k!=4 && k!=7){
					check = 1;
					break;
				}
				j/=10;
			}
			if(count4==count7 && count4!=0 && count7!=0 && check!=1){
				cout << "So chinh nghia: " << a << endl;
				break;
			} else {
				continue;
			}
		}
	}
	return 0;
}
