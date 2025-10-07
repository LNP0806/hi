#include <iostream>

using namespace std;

int tmp = 0;
int* sum(int *a, int *b){
	tmp = *a + *b;
	return &tmp;
}

int main(){
	int a = 9;
	int b = 10;
	cout << *sum(&a, &b);
	return 0;
}
