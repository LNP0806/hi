#include <iostream>
#define MAX 500

using namespace std;

int main(){
	int n;
	int arr[MAX];
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		cin >> arr[i];
	}
	int i = 0, count = 0, check, max, mark, tmp;
	while(i < n){
		check = arr[i] - 1;
		max = 0;
		tmp = 0;
		for(int j = i + 1 ; j <= i + arr[i] ; j++){
			if(arr[j] != 0 && arr[j] - check > max){
				max = arr[j] - check ;
				mark = j;
				tmp = 1;
			}
			check--;
		}
		count++;
		if(mark == n - 1) break;
		if(tmp == 0){
			cout << "-1" << endl;
			return 0;
		} else i = mark;	
	}
	cout << count << endl;
	return 0;
}
