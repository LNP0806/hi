#include "ex51_lib.h"

Address::Address(const char* street, const char* city, const char* state) {
	int len = strlen(street);
	_street = new char[len + 1];
	strcpy_s(_street, len + 1, street);

	len = strlen(city);
	_city = new char[len + 1];
	strcpy_s(_city, len + 1, city);

	len = strlen(state);
	_state = new char[len + 1];
	strcpy_s(_state, len + 1, state);
}

Address::Address(const Address& other) {
	_street = new char[strlen(other._street) + 1];
	strcpy_s(_street, strlen(other._street) + 1, other._street);

	_city = new char[strlen(other._city) + 1];
	strcpy_s(_city, strlen(other._city) + 1, other._city);

	_state = new char[strlen(other._state) + 1];
	strcpy_s(_state, strlen(other._state) + 1, other._state);
}

void Address::displayAddress() {
	cout << _street << " Street, "
		<< _city << " City, "
		<< _state << " State";
}

Student::Student(const char* name, const int& id, const float& gpa, const Address& adr) : _adr(adr)
{
	int len = strlen(name);
	this->_name = new char[len + 1];
	strcpy_s(this->_name, len + 1, name);
	this->_id = id;
	this->_gpa = gpa;
	_adr = adr;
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
	cout << "GPA: " << this->_gpa << ", ";
	cout << "Address: ";
	_adr.displayAddress();
}

ExchangeStudent::ExchangeStudent(const char* name, const int& id, const float& gpa, const Address& adr, const char* country, const int& duration) : Student(name, id, gpa, adr)
{
	int len = strlen(country);
	this->_country = new char[len + 1];
	strcpy_s(this->_country, len + 1, country);
	this->_duration = duration;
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
	cout << "Address: ";
	_adr.displayAddress();
	cout << "Country: " << this->_country << ", ";
	cout << "Duration: " << this->_duration << " months";
}