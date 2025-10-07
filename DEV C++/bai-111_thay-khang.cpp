#include <iostream>

using namespace std;

void TamGiacCanRong(int h){
	int count=1;
	int rong=1;
	while(count<=h){
		if(count==1){
			for(int i=1 ; i<=h-count ; i++){
				cout << " ";
			} 
			cout << "*" << endl;
			count++;
		} else if(count==h){
			for(int i=1 ; i<=rong+2 ; i++){
				cout << "*";
			}
			cout << endl;
			break;
		} else {
			for(int i=1 ; i<=h-count ; i++){
				cout << " ";
			}
			cout << "*";
			for(int i=1 ; i<=rong ; i++){
				cout << " ";
			}
			cout << "*" << endl;
			rong+=2;
			count++;
		}
	}
}

void TamGiacCanDac(int h){
	int count=1;
	int sao=1;
	while(count<=h){
		for(int i=1 ; i<=h-count ; i++){
			cout << " ";
		}
		for(int i=1 ; i<=sao ; i++){
			cout << "*";
		}
		cout << endl;
		count++;
		sao+=2;
	}
}

void TamGiacVuongCanDac(int h){
	int count=1;
	while(count<=h){
		for(int i=1 ; i<=count ; i++){
			cout << "* ";
		}
		cout << endl;
		count++;
	}
}

void TamGiacVuongCanRong(int h){
	int count=1;
	while(count<=h){
		if(count==h){
			for(int i=1 ; i<=count ; i++){
				cout << "* ";
			}
			cout << endl;
			break;
		}
		if(count==1){
			cout << "*" << endl;
			count++;
		} else{
			cout << "* ";
			for(int i=1 ; i<=count-2 ; i++){
				cout << "  ";
			}
			cout << "*" << endl;
			count++;
		}
	}
}

int main(){
	int h;
	cout << "Input: "; cin >> h;
	TamGiacCanRong(h);
	TamGiacCanDac(h);
	TamGiacVuongCanDac(h);
	TamGiacVuongCanRong(h);
	return 0;
}
