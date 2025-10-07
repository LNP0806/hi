#include <iostream>

using namespace std;

int main(){
	int n;
	cin >> n;
	int Array[n];
	int sum=0;
	for(int i=0 ; i<n ; i++){
		cin >> Array[i];
		sum+=Array[i];
	}
	int temp = sum;
	int sum1 = 0;
	for(int i = 0 ; i < n ; i++){
		sum1 += Array[i];
		sum -= sum1;
		if(sum == sum1){
			cout << 1;
			return 0;
		}
		sum = temp;
	}
	cout << 0;
	return 0;
}
