#include <iostream>

using namespace std;

int main(){
	int n;
	int count=0;
	int sodaonguoc=0;
	int countle=0, countchan=0;
	cout << "Nhap so nguyen duong: "; cin >> n;
	int m = n;
	while(m>0){
		int j = m%10;
		if(j%2==0){
			countle++;
		} else {
			countchan++;
		}
		count++;
		m=m/10;
	}
	m=n;
	while(m>0){
		int j = m%10;
		for(int i =1 ; i<count ; i++){
			j = j*10;
		}
		sodaonguoc=sodaonguoc+j;
		count--;
		m=m/10;
	}
	cout << "So dao nguoc la: " << sodaonguoc << endl;
	cout << "So chu so le: " << countle << endl;
	cout << "So chu so chan: " << countchan << endl;
	return 0;
}
