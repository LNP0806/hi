#include <iostream>
#include <cstring>
#define MAX 100

using namespace std;

void inputString(char str[]) {
	cout << "Input string: ";
	cin.getline(str, MAX);
}

void printString(char str[]) {
	cout << str << endl;
}

int main() {
	char str[MAX];
	inputString(str);
	printString(str);
	return 0;
}