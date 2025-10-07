#include <iostream>

using namespace std;

int main(){
	int n;
	cout << "Nhap so nhan vien: ";
	cin >> n;
	int count=0;
	for(int i=1 ; i<=n/2 ; i++){
		if((n-i)%i==0){
			count++;
		}
	}
	cout << "So cach: " << count << endl;
	return 0;
}
