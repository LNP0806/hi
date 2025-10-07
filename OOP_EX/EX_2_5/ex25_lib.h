#ifndef _LIB25_
#define _LIB25_
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class Student {
private:
	string name;
	double math_score, physics_score, chemistry_score;
public:
	void input();
	void output();
	string getName();
	void setName(string);
	double getMath();
	void setMath(double);
	double getPhysics();
	void setPhysics(double);
	double getChem();
	void setChem(double);
	double calculateGPA();
	char grade();
};

#endif // !_LIB25_

