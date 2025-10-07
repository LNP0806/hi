#include <iostream>

using namespace std;

int main(){
	unsigned long long N, M, T;
	cin >> T;
	for(unsigned long long i = 1 ; i <= T ; i++){
		cin >> N >> M;
		if(N/32 + (N%32 != 0) <= M) cout << "YES" << endl;
		else cout << "NO" << endl;
	}
	return 0;
}
