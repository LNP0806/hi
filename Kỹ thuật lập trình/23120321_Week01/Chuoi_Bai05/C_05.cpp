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

int countWords(char str[]) {
	int cnt = 0;
	for (int i = 1; i < strlen(str); i++) {
		if (str[i - 1] == ' ' && str[i] != ' ') cnt++;
	}
	return cnt;
}

int main() {
	char str[MAX];
	inputString(str);
	printString(str);
	cout << "Nums of words: " << countWords(str);
	return 0;
}