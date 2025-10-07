#include <iostream>

using namespace std;

int CheckPrime(int x){
	int count=0;
	if(x>=2){
		for(int i=1 ; i<=x ; i++){
			if(x%i==0){
				count++;
			}
		}
	}
	if(count==2){
		return 1;
	} else return 0;
}

int main(){
	int n;
	cout << "Input: "; cin >> n;
	for(int i=1 ; n>1 ; i++){
		if(CheckPrime(i)==1){
			while(n%i==0){
				n/=i;
			}
			cout << i << " ";
		}	
	}
	cout << endl;
	return 0;
}
