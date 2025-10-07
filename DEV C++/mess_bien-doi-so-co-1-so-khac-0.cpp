#include <iostream>

using namespace std;

int main(){
	int n, tmp, round=0, count=0;
	cout << "Input: "; cin >> n;
	while(1){
		tmp=n%10+round;
		if(tmp>=5){
			round=1;
		} else round=0;
		if(n/10==0) break;
		else count++;
		n/=10;
	}
	for(int i=1 ; i<=count ; i++){
		tmp*=10;
	}
	cout << "Output: " << tmp << endl;
	return 0;
}
