#include <iostream>

using namespace std;

int main(){
	int n,q,l,r,k;
	cin >> n >> q;
	int Array[n];
	for(int i=0 ; i<n ; i++){
		cin >> Array[i];
	}
	while(q!=0){
		int count=0;
		cin >> l >> r >> k;
		for(int i=l-1 ; i<r ; i++){
			if(Array[i]==k){
				count++;
			}
		}
		cout << count << endl;
		q--;
	}
	return 0;
}
