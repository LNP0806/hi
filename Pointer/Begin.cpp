#include <iostream>
#include <string>

using namespace std;

struct Sinh_Vien{
	Sinh_Vien(int mssv, int age, string name, bool co_ny){
		MSSV = mssv;
		Age = age;
		Name = name;
		Co_ny = co_ny;
	}
	int MSSV;
	int Age;
	string Name;
	bool Co_ny;
};

void kiem_Ny(Sinh_Vien *sv){
	cout << sv->Name << " da co ny!";
	sv->Co_ny = true;
}

int main(){
//	int a = 10;
//	cout << &a << endl; // xuat ra dia chi cua bien
	Sinh_Vien Class[4] = {
		Sinh_Vien(23120321, 18, "Phong", true),
		Sinh_Vien(23120318, 19, "Phat", true),
		Sinh_Vien(23120329, 20, "Phuc", true),
		Sinh_Vien(23120322, 17, "Phong", false)
	};
	Sinh_Vien phong(23120321, 18, "Phong", true);
	Sinh_Vien phat(23120318, 19, "Phat", true);
	Sinh_Vien phuc(23120329, 20, "Phuc", true);
	Sinh_Vien tphong(23120322, 17, "Phong", false);
	
	Sinh_Vien *someone = NULL; // dau * la 1 syntax khai bao con tro
	someone = &phong;
	phong.Age = 19;
	cout << (*someone).MSSV << endl; // *<con_tro> : lay gia tri tai dia chi
	cout << (*someone).Age << endl;
	
	someone = &phat;
	cout << someone->MSSV << endl;
	
//	someone = NULL; // moi thao tac voi NULL deu ko dc
	
	// co the + - dia chi tren con tro
	// do luc khai bao bien phong phat phuc tphong lien tuc
	// nhung ko khuyen khich dung cho cac bien tu do
	
	for(int i = 0 ; i < 4 ; i++){
		cout << Class[i].Name << " ";
	}
	
	cout << endl;
	
	for(someone = &Class[0] ; someone < Class + 4 ; someone++){
		cout << someone->Name << " ";
	}
	
	cout << endl;
	cout << Class[3].Co_ny << endl;
	kiem_Ny(Class+3);
	cout << endl;
	cout << Class[3].Co_ny << endl;
	
	return 0;
} 
