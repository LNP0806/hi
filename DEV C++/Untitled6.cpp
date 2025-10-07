#include <iostream>
#include <cstring>

using namespace std;

int main(){
	char name[100];
	cout << "Input: ";
	cin.getline(name, 256);

	for(int i = 0 ; i < strlen(name) ; i++){
		if(name[i]== ' '){
			name[i + 1] -=32;
		}
		else if(i == 0 && name[i] <='z' && name[i] >= 'a') name[i] -=32;
	}
	cout << name << endl;
	return 0;
}
