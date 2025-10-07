#include <iostream>

using namespace std;

void Delete(int a[] , int &n , int pos){
	if(n<=0){
		return;
	}
	for(int i=pos ; i<n ; i++){
		a[i]=a[i+1];
	}
	n--;
}

int main(){
	int n,k,tmp;
	cout << "Input n: "; cin >> n;
	cout << "Input k: "; cin >> k;
	int Array[n];
	cout << "Input Numbers: ";
	for(int i=0 ; i<n ; i++){
		cin >> Array[i];
	}
	for(int i=0 ; i<n ; i++){
		for(int j=i+1 ; j<n ; j++){
			while(Array[i]==Array[j]){
				Delete(Array,n,j);				
			}
		}
	}
	for(int i=0 ; i<n ; i++){
		tmp=Array[i];
		for(int j=i+1 ; j<n ; j++){
			if(Array[j]>Array[i]){
				tmp=Array[j];
				Array[j]=Array[i];
				Array[i]=tmp;
			}
		}
	}
	if(k<=n && k>=1){
		cout << "Output: " << Array[k-1] << endl;
		cout << "Numbers: ";
		for(int i=0 ; i<n ; i++){
			cout << Array[i] << " ";
		}
	} else {
		cout << "Cann't show output" << endl;
	}
	return 0;
}
