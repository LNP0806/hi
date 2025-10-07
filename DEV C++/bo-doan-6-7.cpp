#include <iostream>

using namespace std;

int main(){
	int n;
	cin >> n;
	int a[n];
	for(int i = 0 ; i < n ; i++){
		cin >> a[i];
	}
	int sum=0;
	int mark = 1;
	for(int i = 0 ; i < n ; i++){
		if(a[i] == 6){
			mark = 0;
		} 
		else if(a[i - 1] == 7) mark = 1;
		if(mark == 1) {
			sum += a[i];	
		}
	}
	cout << sum;
	return 0;
}
