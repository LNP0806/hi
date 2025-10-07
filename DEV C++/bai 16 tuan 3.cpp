#include <iostream>

using namespace std;

int main(){
	int choice;
	float num1, num2;
	while(true){
		cout << "___MAY TINH DON GIAN___" << endl;
		cout << "1. Cong" << endl;
		cout << "2. Tru" << endl;
		cout << "3. Nhan" << endl;
		cout << "4. Chia" << endl;
		cout << "0. Thoat chuong trinh" << endl;
		cout << "Lua chon cua ban la: "; cin >> choice;
		switch (choice){
			case(1):{
				cout << "Moi nhap so thu nhat: "; cin >> num1;
				cout << "Moi nhap so thu hai: "; cin >> num2;
				cout << "Ket qua: " << num1 << " " << "+" << " " << num2 << " = " << num1+num2 << endl;
				cout << "______________________________________" << endl;
				break;
			}
			case(2):{
				cout << "Moi nhap so thu nhat: "; cin >> num1;
				cout << "Moi nhap so thu hai: "; cin >> num2;
				cout << "Ket qua: " << num1 << " " << "-" << " " << num2 << " = " << num1-num2 << endl;
				cout << "______________________________________" << endl;
				break;
			}
			case(3):{
				cout << "Moi nhap so thu nhat: "; cin >> num1;
				cout << "Moi nhap so thu hai: "; cin >> num2;
				cout << "Ket qua: " << num1 << " " << "*" << " " << num2 << " = " << num1*num2 << endl;
				cout << "______________________________________" << endl;
				break;
			}
			case(4):{
				cout << "Moi nhap so thu nhat: "; cin >> num1;
				cout << "Moi nhap so thu hai: "; cin >> num2;
				cout << "Ket qua: " << num1 << " " << "/" << " " << num2 << " = " << 1.0*num1/num2 << endl;
				cout << "______________________________________" << endl;
				break;
			}
			case(0):{
				cout << "Ban da thoat chuong trinh!" << endl;
				break;
			}
			default:{
				break;
			}
		}
		if(choice==0){
			break;
		}
	}
	return 0;
}
