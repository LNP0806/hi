#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

#define MANAGER_ID 23120000
#define ENGINEER_ID 23122000


class Employee
{
public:
	Employee();
	virtual ~Employee() {};

	virtual void printInfo(int&) const = 0;

	virtual void describeWork() const = 0;
	virtual void getRole() const = 0;

	virtual double getSalary() const = 0;
	virtual void setSalary(const double&) = 0;
protected:
	string name;
	int ID;
	double salary;
};

class Manager : public Employee
{
public:
	Manager();
	Manager(const string&, const int&, const int&, const float&);
	Manager(const string&, const int&, const float&);
	~Manager();

	friend ostream& operator << (ostream&, const Manager&);
	friend istream& operator >> (istream&, Manager&);

	void printInfo(int&) const override;

	void describeWork() const override;
	void getRole() const override;
	double getSalary() const override;
	void setSalary(const double&) override;
private:
	double baseSalary;
	int teamSize;
	float bonusRate;
	static int amountManager;
};

class Engineer : public Employee
{
public:
	Engineer();
	Engineer(const string&, const int&, const float&, const float&);
	Engineer(const string&, const float&, const float&);
	~Engineer();

	friend ostream& operator << (ostream&, const Engineer&);
	friend istream& operator >> (istream&, Engineer&);

	void printInfo(int&) const override;

	void describeWork() const override;
	void getRole() const override;
	double getSalary() const override;
	void setSalary(const double&) override;
private:
	double baseSalary;
	float overTimeBonus;
	float bonusRate;
	static int amountEngineer;
};

class Company
{
public:
	Company();
	~Company();

	void setAmountEmployee(const int&);
	void setSalaryTotalEmployee();

	void outputListEmployee() const;
	void addEmployee(Employee*);

	void askDescribeWork() const;
	void identifyRole() const;

	float calculateTotalSalary();

private:
	vector<Employee*> empList;
	int amountEmployee;
};





