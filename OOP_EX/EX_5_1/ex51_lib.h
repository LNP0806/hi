#ifndef _LIB51_
#define _LIB51_
#include <iostream>
#include <cstring>

using namespace std;

class Address {
private:
	char* _street;
	char* _city;
	char* _state;
public:
	Address(const char*, const char*, const char*);
	Address(const Address&);
	void displayAddress();
};

class Student
{
protected:
	char* _name;
	int _id;
	float _gpa;
	Address _adr;
public:
	Student(const char* name, const int& id, const float& gpa, const Address& adr);
	char getGrade(); // A, B, C, D
	void displayInfo();
};

class ExchangeStudent : public Student
{
private:
	char* _country;
	int _duration; // months
public:
	ExchangeStudent(const char* name, const int& id, const float& gpa, const Address& adr, const char* country, const int& duration);
	void setDuration(int duration);
	void displayInfo();
};
#endif // !_LIB51_
