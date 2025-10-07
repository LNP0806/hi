#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

int main() {
	srand(time(NULL));
	FILE* fp = fopen("myfile", "wb");
	int* a = new int[10];
	if (a == NULL) {
		cout << "Fail!";
		fclose(fp);
		return 0;
	}
	for (int i = 0; i < 10; i++) {
		a[i] = rand() % 100 - 1;
	}

	for (int i = 0; i < 10; i++) {
		cout << a[i] << " ";
	}

	fwrite(a, sizeof(int), 10, fp);
	delete[] a;
	a = NULL;
	fclose(fp);
	return 0;
}