#include <iostream>

using namespace std;

int main(){
	int a[3];
	for(int i = 0 ; i < 3 ; i++){
		cin >> a[i];
	}
	for(int i = 0 ; i < 2 ; i++){
		for(int j = i+1 ; j < 3 ; j++){
			if(a[i] < a[j]){
				int tmp = a[i];
				a[i] = a[j];
				a[j] = tmp;
			}
		}
	}
	if(a[1] != a[0]) cout << a[1];
	else if(a[2] != a[1]) cout << a[2];
	else cout << "Khong co so lon nhi";
	return 0;
}
