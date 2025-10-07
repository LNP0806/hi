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

int countCharacterAppearance(char str[], char c) {
	int cnt = 0;
	for (int i = 0; i < strlen(str); i++) {
		if (str[i] == c) cnt++;
	}
	return cnt;
}

int main() {
	char str[MAX];
	inputString(str);

	char c;
	cout << "Input c: ";
	cin >> c;
	
	printString(str);
	cout << "Nums of c: " << countCharacterAppearance(str, c);
	return 0;
}