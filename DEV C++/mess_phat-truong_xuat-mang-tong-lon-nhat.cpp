#include <iostream>

using namespace std;

void XuatMangLonNhat(int a[] , int n , int max){
	for(int i = 0 ; i < n ; i++){
		int sum = i;
		for(int j = i+1 ; j < n ; j++){
			sum += a[j];
			if(sum == max){
				for(int k = i ; k <= j ; k++){
				cout << a[k] << " ";
				}
				cout << endl;
				break;
			}
		}
	}
}

int main(){
	int n , maxsum;
	cin >> n;
	int a[n];
	for(int i=0 ; i<n ; i++){
		cin >> a[i];
	}
	cout << "Tong lon nhat: "; cin >> maxsum;
	XuatMangLonNhat(a , n , maxsum);
	return 0;	
}
