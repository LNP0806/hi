#include <iostream>

using namespace std;

int main(){
	int money;
	cout << "Input: "; cin >> money;
	int l1,l2,l5,tmp,temp,count=0;
		for(int j=0 ; j<=(money/1000) ; j++){
			tmp=money;
			temp=tmp-(j*1000);
			l1=j;
			for(int k=0 ; k<=((tmp-(j*1000))/2000) ; k++){
				temp=tmp-(j*1000)-(k*2000);
				l2=k;
				if(temp%5000==0){
					l5=temp/5000;
					count++;
					cout << "Way " << count << ": " << l1 << "x1000 " << l2 << "x2000 " << l5 << "x5000" << endl;
				}
			}
		}
	return 0;
}
