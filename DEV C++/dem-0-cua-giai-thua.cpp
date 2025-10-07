#include <iostream>

using namespace std;

int main(){
	long long n,t,count;
	cin >> t;
	while(t--){
		count=0;
		cin >> n;
		for(long long i=5 ; i<=n ; i*=5){
			count += n/i;
		}
		cout << count << endl;
	}
	return 0;
}
