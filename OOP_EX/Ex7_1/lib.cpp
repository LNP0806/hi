#include "lib.h"

Employee::Employee() {
	name = "";
	ID = 0;
	salary = 0.0;
}

int Manager::amountManager = 0;
Manager::Manager() {
	baseSalary = 15000000;
	teamSize = 0;
	bonusRate = 0.0;
}

Manager::Manager(const string& _name, const int& _id, const int& _teamSize, const float& _bonusRate) {
	amountManager += 1;
	name = _name;
	ID = _id;
	baseSalary = 15000000;
	teamSize = _teamSize;
	bonusRate = _bonusRate;
}

Manager::Manager(const string& _name, const int& _teamSize, const float& _bonusRate) {
	amountManager += 1;
	name = _name;
	ID = MANAGER_ID + amountManager;
	baseSalary = 15000000;
	teamSize = _teamSize;
	bonusRate = _bonusRate;
}

void Manager::describeWork() const {
	cout << "Work: Managering and following other team \n";
}

void Manager::getRole() const {
	cout << "Role: Manager \n";
}

double Manager::getSalary() const {
	return baseSalary + (teamSize * bonusRate);
}

void Manager::setSalary(const double& _salary) {
	salary = _salary;
}

ostream& operator<<(ostream& os, const Manager& out) {
	os << out.name << " - " << out.ID << "\n";

	os << fixed << setprecision(2);
	os << "Base salary: " << out.baseSalary << "\n";

	os << "Bonus rate: " << out.bonusRate << " - " << "Team size: " << out.teamSize << "\n";

	os << fixed << setprecision(2);
	os << "Salary: " << out.getSalary() << "\n";
	return os;
}

istream& operator >> (istream& is, Manager& in) {
	cout << "Input name: ";
	is >> in.name;

	cout << "Input bonus rate: ";
	is >> in.bonusRate;

	cout << "Input team size: ";
	is >> in.teamSize;
	return is;
}

void Manager::printInfo(int& index) const {
	cout << "Information about manager " << index << " is: \n";
	cout << *this;
}

Manager::~Manager() {
	amountManager -= 1;
}

int Engineer::amountEngineer = 0;
Engineer::Engineer() {
	baseSalary = 10000000;
	overTimeBonus = 0;
}

Engineer::Engineer(const string& _name, const int& _id, const float& _overTimeBonus, const float& _bonusRate) {
	amountEngineer += 1;
	name = _name;
	ID = _id;
	baseSalary = 10000000;
	overTimeBonus = overTimeBonus;
	bonusRate = _bonusRate;
}

Engineer::Engineer(const string& _name, const float& _overTimeBonus, const float& _bonusRate) {
	amountEngineer += 1;
	name = _name;
	ID = ENGINEER_ID + amountEngineer;
	baseSalary = 10000000;
	overTimeBonus = _overTimeBonus;
	bonusRate = _bonusRate;
}

void Engineer::describeWork() const {
	cout << "Work: Programming and fixing software \n";
}

void Engineer::getRole() const {
	cout << "Role: Engineer \n";
}

double Engineer::getSalary() const {
	return baseSalary + (overTimeBonus * bonusRate);
}

void Engineer::setSalary(const double& _salary) {
	salary = _salary;
}

ostream& operator<<(ostream& os, const Engineer& out) {
	os << out.name << " - " << out.ID << "\n";

	os << fixed << setprecision(2);
	os << "Base salary: " << out.baseSalary << "\n";
	os << "Bonus rate: " << out.bonusRate << " - " << "OverTime: " << out.overTimeBonus << "\n";

	os << fixed << setprecision(2);
	os << "Salary: " << out.getSalary() << "\n";
	return os;
}

istream& operator >> (istream& is, Engineer& in) {
	cout << "Input name: ";
	is >> in.name;

	cout << "Input bonus rate: ";
	is >> in.bonusRate;

	cout << "Input overtime bonus: ";
	is >> in.overTimeBonus;
	return is;
}

void Engineer::printInfo(int& index) const {
	cout << "Information about engineer " << index << " is: \n";
	cout << *this;
}

Engineer::~Engineer() {
	amountEngineer -= 1;
}

Company::Company() {
	amountEmployee = 0;
}

void Company::outputListEmployee() const {
	for (int i = 0; i < amountEmployee; i++) {
		empList[i]->printInfo(i);
	}
}

void Company::askDescribeWork() const {
	for (int i = 0; i < amountEmployee; i++) {
		cout << "Employee " << i << "'s ";
		empList[i]->describeWork();
	}
}

void Company::identifyRole() const {
	for (int i = 0; i < amountEmployee; i++) {
		cout << "Employee " << i << "'s ";
		empList[i]->getRole();
	}
}

void Company::setAmountEmployee(const int& amount) {
	amountEmployee = amount;
}

void Company::setSalaryTotalEmployee() {
	for (Employee* i : empList) {
		i->setSalary(i->getSalary());
	}
}

float Company::calculateTotalSalary() {
	float totalSalary = 0;
	for (int i = 0; i < amountEmployee; i++) {
		totalSalary += empList[i]->getSalary();
	}

	return totalSalary;
}

void Company::addEmployee(Employee* input) {
	empList.push_back(input);
}

Company::~Company() {
	for (int i = 0; i < amountEmployee; i++) {
		delete empList[i];
	}
}