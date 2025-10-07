#include <iostream>

using namespace std;

struct Student{
	string name;
	string id;
	float gpa;
	void Print(){
		cout << "ID: " << id << endl << "Name: " << name << endl << "GPA: " << gpa << endl;
	}
};

void InputArr(Student a[], int& n){
	cout << "Input n:";
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		
		cout << "ID: ";
		cin >> a[i].id;
		// getline(cin, a[i].id);
		cin.ignore();
		
		cout << "Name: ";
		getline(cin, a[i].name);

		cout << "GPA: ";
		cin >> a[i].gpa;
	}
}

int FindMaxName(Student a[], int n){
	int MaxName = 0;
	int pos = - 1;
	for(int i = 0 ; i < n ; i++){
		if(a[i].name.length() > MaxName){
			MaxName = a[i].name.length();
			pos = i;
		}
	}
	return pos;
}

int main(){
	Student a[100];
	int n;
	InputArr(a , n);
	int pos = FindMaxName(a , n);
	a[pos].Print();
	return 0;
}
