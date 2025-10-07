#include <iostream>
#include <cmath>

using namespace std;

int IsSquaredNum(int x){
	int sqr = sqrt(x);
	if(sqr * sqr == x) return 1;
	else return 0;	
}

int main(){
	int n;
	cin >> n;
	long long Max=0;
	int tmp=1;
	for(long long i = 1e9 ; i > 1 ; i--){
		if(IsSquaredNum(i) == 1) {
			Max = i;
			break;
		}
	}
	while(n>1){
		cout << tmp << " ";
		Max-=tmp;
		tmp+=1000;
		n--;
	}
	cout << Max << endl;
	return 0;
}
