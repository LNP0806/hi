#include <iostream>

using namespace std;

int main() {
	int* p;
	for (int i = 0; i < 10000; i++) {
		p = new int[100000];
	}
	delete[] p;
	return 0;
}