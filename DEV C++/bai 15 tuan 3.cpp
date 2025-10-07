#include <iostream>

using namespace std;

int main(){
	float chieucao;
	float min=0, max=0;
	cout << "Nhap cao chieu cao: "; cin >> chieucao;
	if(chieucao==0){
		cout << "Loi!!!!!!!" << endl;
	} else{
		max=chieucao;
		min=chieucao;
		while(chieucao>0){
			cout << "Nhap vao chieu cao: "; cin >> chieucao;
			if(chieucao==0){
				break;
			}
			if(chieucao>max){
				max=chieucao;
			}
			if(chieucao<min){
				min=chieucao;
			}
		}
		cout << "Chieu cao cua hoc sinh dung dau danh sach: " << min << " (m)" << endl;
		cout << "Chieu cao cua hoc sinh dung cuoi danh sach: " << max << " (m)" << endl;
	}
	return 0;
}
