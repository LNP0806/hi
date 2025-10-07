#include <iostream>

using namespace std;

int main() {
	int* p1;
	int* p2 = new int;
	if (p1 == NULL)
		cout << "P1 bang NULL" << endl;
	else
		cout << "P1 khac NULL" << endl;
	if (p2 == NULL)
		cout << "P2 bang NULL" << endl;
	else
		cout << "P2 khac NULL" << endl;
	system("pause");
	return 0;
}