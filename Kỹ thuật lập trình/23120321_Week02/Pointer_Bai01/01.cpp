#include <iostream>

using namespace std;

int main() {
	int i = 2;
	int* j;
	j = &i;
	cout << i << endl;
	cout << j << endl;
	cout << *j << endl;
	cout << &j << endl;
	cout << &i << endl;
	system("pause");
	return 0;
}