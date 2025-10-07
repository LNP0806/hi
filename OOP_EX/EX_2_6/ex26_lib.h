#ifndef _LIB26_
#define _LIB26_
#include <iostream>
#include <vector>
#define MAX_SIZE 1000
using namespace std;

class Array {
private:
	int array[MAX_SIZE];
	int size;
public:
	void input();
	void output();
	int getSize();
	void setSize(int);
	int getElement(int);
	void setElement(int, int);
	int find(int);
	void sortArray(int);
};

#endif // !_LIB26_
