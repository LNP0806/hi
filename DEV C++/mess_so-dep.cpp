#include <iostream>
#define ll long long

using namespace std;

int CheckSquaredNum(ll x){
	if(x<=1) return 0;
	else{
		for(ll i=2 ; i*i<=x ; i++){
			if(i*i==x) return 1;
		}
		return 0;
	}
}

int CheckBeauty(ll x){
	for(ll i=x ; i>1 ; i--){
		if(x%i==0 && CheckSquaredNum(i)!=0) return 0;
	}
	return 1;
}

int main(){
	ll n;
	cin >> n;
	if(n==1){
		cout << n << endl;
		return 0;
	}
	for(ll i=n ; i>0 ; i--){
		if(n%i==0 && CheckBeauty(i)==1){
			cout << i << endl;
			return 0;
		}
	}
	cout << -1 << endl;
	return 0;
}
