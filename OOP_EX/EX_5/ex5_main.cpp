#include <iostream>
#include <cstring>

using namespace std;

class Student
{
protected:
	char* _name;
	int _id;
	float _gpa;
public:
	Student(const char* name, const int& id, const float& gpa);
	~Student();
	char getGrade(); // A, B, C, D
	void displayInfo();
};

class ExchangeStudent : public Student
{
private:
	char* _country;
	int _duration; // months
public:
	ExchangeStudent(const char* name, const int& id, const float& gpa, const char* country, const int& duration);
	~ExchangeStudent();
	void setDuration(int duration);
	void displayInfo();
};

Student::Student(const char* name, const int& id, const float& gpa)
{
	int len = strlen(name);
	this->_name = new char[len + 1];
	strcpy_s(this->_name, len + 1, name);
	this->_id = id;
	this->_gpa = gpa;
}

Student::~Student() {
	delete[] _name;
}

char Student::getGrade()
{
	if (_gpa >= 3.5)
		return 'A';
	else if (_gpa >= 2.5)
		return 'B';
	else if (_gpa >= 1.5)
		return 'C';
	else
		return 'D';
}

void Student::displayInfo() {
	cout << "Name: " << this->_name << ", ";
	cout << "Id: " << this->_id << ", ";
	cout << "GPA: " << this->_gpa;
}

ExchangeStudent::ExchangeStudent(const char* name, const int& id, const float& gpa, const char* country, const int& duration) : Student(name, id, gpa)
{
	int len = strlen(country);
	this->_country = new char[len + 1];
	strcpy_s(this->_country, len + 1, country);
	this->_duration = duration;
}

ExchangeStudent::~ExchangeStudent() {
	delete[] _country;
}

void ExchangeStudent::setDuration(int duration)
{
	this->_duration = duration;
}

void ExchangeStudent::displayInfo() 
{
	cout << "Name: " << this->_name << ", ";
	cout << "Id: " << this->_id << ", ";
	cout << "GPA: " << this->_gpa << ", ";
	cout << "Country: " << this->_country << ", ";
	cout << "Duration: " << this->_duration << " months";
}

int main() 
{
	// use Student
	Student student1("Alice", 101, 3.8);
	char grade1 = student1.getGrade();
	student1.displayInfo();
	cout << endl;

	// use ExchangeStudent
	ExchangeStudent student2("Liam", 202, 3.9, "Germany", 6);
	char grade2 = student2.getGrade();
	student2.setDuration(9);
	student2.displayInfo();
	cout << endl;

	return 0;
}