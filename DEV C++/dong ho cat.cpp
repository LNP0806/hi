#include <iostream>

using namespace std;

void DongHoCat(int h){
	int space=0;
	int sao=(h/2)+2;
	while(sao>=1){
		for(int i=1 ; i<=space ; i++){
			cout << " ";
		}
		for(int i=1 ; i<=sao ; i++){
			cout << "*";
		}
		for(int i=1 ; i<=space ; i++){
			cout << " ";
		}
		space++;
		sao-=2;
		cout << endl;
		if(sao==1 || sao==2){
			while(sao<=(h/2)+2){
				for(int i=1 ; i<=space ; i++){
					cout << " ";
				}
				for(int i=1 ; i<=sao ; i++){
					cout << "*";
				}
				for(int i=1 ; i<=space ; i++){
					cout << " ";
				}
				space--;
				sao+=2;
				cout << endl;
			}
		break;
		}
	}
}

int main(){
	int h;
	cout << "Nhap chieu cao dong ho cat: "; cin >> h;
	system("cls");
	DongHoCat(h+2);
	return 0;
}
