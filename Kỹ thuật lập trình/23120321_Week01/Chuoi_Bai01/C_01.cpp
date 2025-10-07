#include <iostream>
#include <cstring>
#define MAX 100

using namespace std;

void inputString(char str[MAX]) {
	cout << "Input string: ";
	cin.getline(str, MAX);
}

int main() {
	char str[MAX];
	inputString(str);
	cout << str << endl;
	return 0;
}