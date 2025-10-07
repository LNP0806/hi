#ifndef _01LIB_
#define _01LIB_
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

class Object
{
private:
	int info;
	int curNum;
public:
	Object();
	Object(int val);
	~Object();
};

void Create();

#endif // !_01LIB_
