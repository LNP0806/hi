#include <iostream>
#include <vector>
#define MAX 500

using namespace std;
// dem so cap nghich the roi sap xep
// *cap nghich the la so dung trc > so dung sau
// vd: 8 3 4 2 --> (8,3) (8,4) (8,2) (3,2) (4,2)
int merge(int a[], int l, int m, int r){
	vector<int> x(a + l, a + m + 1);
	vector<int> y(a + m + 1, a + r + 1);
	int i = 0, j = 0, cnt = 0;
	while(i < x.size() && j < y.size()){
		if(x[i] <= y[j]){
			a[l] = x[i]; i++; l++;
		}
		else{
			cnt += x.size() - i;
			a[l] = y[j]; l++; j++;
		}
	}
	while(i < x.size()){
		a[l] = x[i], l++, i++;
	}
	while(j < y.size()){
		a[l] = y[j], l++, j++;
	}
	return cnt;
}

int MergeSort(int a[], int l, int r){
	int dem = 0;
	if(l < r){
		int m = (l + r) / 2;
		dem += MergeSort(a, l, m);
		dem += MergeSort(a, m+1, r);
		dem += merge(a, l, m, r);	
	}
	return dem;
	
}

int main(){
	int a[MAX], n;
	cin >> n;
	for(int i = 0 ; i < n ; i++) cin >> a[i];
	cout << MergeSort(a, 0, n - 1) << endl;
	for(int i = 0 ; i < n ; i++) cout << a[i] << " ";
	return 0;
}
