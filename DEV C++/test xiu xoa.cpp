#include <iostream>

using namespace std;

int main(){
	int n;
	cin >> n;
	int m = n;
	int ktra =0;
	for(int i=1 ; m>0 ; i++){
		int j = m%10;
		if(j!=4 && j!=7){
			ktra = 1;
			break;
		}
	}
	for(int i=n ; i>=n ; i++){
		int count4=0;
		int count7=0;
		int j=i;
		while(j>0){
			int k = j%10;
			if(k==4 && k!=0){
				count4++;
			}
			j/=10;
		}
		j=i;
		while(j>0){
			int k = j%10;
			if(k==7 && k!=0){
				count7++;
			}
			j/=10;
		}
		if(count4==count7 && count4!=0 && count7!=0 && ktra!=1){
				cout << "So chinh nghia: " << i << endl;
				break;
			}
	}
	return 0;
}
