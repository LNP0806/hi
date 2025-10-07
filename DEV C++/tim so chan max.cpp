#include <iostream>

using namespace std;

void NhapMang(int arr[], int n){
	for(int i=0 ; i<=n-1 ; i++) cin >> arr[i];
}

int Chan(int n){
	if(n%2==0) return 1; else return 0;
}

int main(){
	int n;
	int count=0;
	int max=0;
	cout << "Nhap so luong so: "; cin >> n;
	int DaySo[n];
	NhapMang(DaySo,n);
	for(int i=0 ; i<=n-1 ; i++){
		if(Chan(DaySo[i])==1){
			count++;
			if(count==1){
				max=DaySo[i];
			}
			if(max<=DaySo[i]){
				max=DaySo[i];
			}
		}
	}
	if(count!=0){
		cout << "Max: " << max << endl;
	} else cout << "Khong co so chan!" << endl;
	return 0;
}
