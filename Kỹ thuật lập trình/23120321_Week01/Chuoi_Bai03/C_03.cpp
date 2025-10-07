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

int countCapitalInString(char str[]) {
	int cnt = 0;
	for (int i = 0; i < strlen(str); i++) {
		if (str[i] <= 'Z' && str[i] >= 'A') cnt++;
	}
	return cnt;
}

int main() {
	char str[MAX];
	inputString(str);
	printString(str);
	cout << "Nums of capital word: " << countCapitalInString(str);
	return 0;
}