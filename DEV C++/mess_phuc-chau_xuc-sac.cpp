#include <iostream>

using namespace std;

int main(){
	int n;
	cout << "Input n: ";
	cin >> n;
	
	int a[n];
	a[0] = 1;
	a[1] = 2;
	a[2] = 4;
	for(int i = 3 ; i < n ; i++){
		a[i] = a[i-1] + a[i - 2] + a[i - 3] + i - 2;
	}
	
	cout << "Output: " << a[n - 1] << endl;
	return 0;
}
/*
1 1 1 1 1 1
2 1 1 1 1
1 2 1 1 1
1 1 2 1 1
1 1 1 2 1
1 1 1 1 2
2 2 1 1
2 1 1 2
2 1 2 1
1 2 1 2
1 1 2 2
1 2 2 1
2 2 2
1 1 1 3
1 1 3 1
1 3 1 1
3 1 1 1
1 2 3
3 2 1
2 1 3
3 1 2
3 3
4 2
2 4
4 1 1
1 4 1
1 1 4
5 1
1 5
6
*/
