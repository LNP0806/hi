#include <iostream>

using namespace std;

int Kth(int a, int b, int k){
	int count = 0, n, tmp = 0;
	while(count < k){
		tmp++;
		if(tmp % a == 0 || tmp % b == 0){
			count++;
		}
	}
	n = tmp;
	return n;
}

int main(){
	int a, b, k;
	cout << "Input a: "; cin >> a;
	cout << "Input b: "; cin >> b;
	cout << "Input k: "; cin >> k;
	cout << Kth(a, b, k) << endl;
	return 0;
}
