#include <iostream>

using namespace std;

int main(){
	int n, X, du=0, max=0;
	cout << "Nhap vao so do choi cua mot thung(X): "; cin >> X;
	for(int i=1 ; n>-1 ; i++){
		cout << "Nhap vao so do choi cua lo " << i << " (nhao -1 de dung): "; cin >> n;
		if(n>-1){
		
			du=du+n%X;
			if(n/X>=max){
				max=i;
			}
		}
	}
	cout << endl;
	cout << "So do choi du sau toan bo qua trinh dong thung :" << du << endl;
	cout << "Lo hang co nhieu thung do choi nhat la lo hang thu: " << max << endl;
	return 0;
}
