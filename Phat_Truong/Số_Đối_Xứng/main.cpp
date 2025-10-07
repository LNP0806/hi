#include <iostream>
#include <string>
#define MAX 100

using namespace std;

void reverseString(string &s) {
	char tmp[MAX];
	string str;
	int temp = 0;
	int n = s.length();
	cout << n << endl;
	s.copy(tmp, n);
	for (int i = n - 1; i >= 0; i++) {
		str[temp] = tmp[i];
		temp++;
	}
	s.swap(str);
}

void productSymmetricalNum(string &s) {
	int n = s.length();
	if (s[0] >= s[n - 1]) {
		for (int i = n - 2; i >= 0; i++) {
			s.push_back(s[i]);
		}
	}
	else {
		reverseString(s);
		for (int i = n - 2; i >= 0; i++) {
			s.push_back(s[i]);
		}
	}
}

int main() {
	string str;
	cout << "Input Num: ";
	getline(cin, str);

	productSymmetricalNum(str);
	cout << str << endl;

	return 0;
}