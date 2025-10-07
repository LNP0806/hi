#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Payment
{
public:
	virtual ~Payment() {}
	virtual int getPaymentAmount() = 0;
};

class Employee : public Payment
{
private:
	string _name;
	string _address;
public:
	Employee();
	virtual ~Employee();

	int getPaymentAmount() { return 0; }
};

class SalariedEmployee : public Employee
{
private:
	int _weeklySalary;
public:
	SalariedEmployee(const int& weeklySalary)
	{
		_weeklySalary = weeklySalary;
	}
	~SalariedEmployee() {}

	int getPaymentAmount()
	{
		return _weeklySalary;
	}
};

class HourlyEmployee : public Employee
{
private:
	int _h;
	int _hourSalary;
public:
	HourlyEmployee(const int& h, const int& hourSalary)
	{
		_h = h;
		_hourSalary = hourSalary;
	}
	~HourlyEmployee() {}

	int getPaymentAmount()
	{
		return _h * _hourSalary;
	}
};

class CommissionEmployee : public Employee
{
private:
	int _commissionRate;
	int _grossSales;
public:
	CommissionEmployee(const int& commissionRate, const int& grossSales)
	{
		_commissionRate = commissionRate;
		_grossSales = grossSales;
	}
	~CommissionEmployee() {}

	int getPaymentAmount()
	{
		return _commissionRate * _grossSales / 100;
	}
};

class Invoice : public Payment
{
private:
	vector<Goods*> _goods;
public:
	~Invoice() {}

	int getPaymentAmount()
	{
		int total = 0;
		for (int i = 0; i < _goods.size(); i++)
		{
			total += _goods[i]->getPrice();
		}
		return total;
	}
};

class Goods
{
private:
	string _name;
	int _price;
	int _quantity;
public:
	Goods(const string& name, const int& price, const int& quantity)
	{
		_name = name;
		_price = price;
		_quantity = quantity;
	}
	~Goods() {}

	int getPrice()
	{
		return _price * _quantity;
	}
};

class Company
{
private:
	vector<Payment*> _payroll;
public:
	~Company()
	{
		for (int i = 0; i < _payroll.size(); i++)
		{
			delete _payroll[i];
		}
	}

	void addPayment(Payment* payment)
	{
		_payroll.push_back(payment);
	}

	int getTotalPayment()
	{
		int total = 0;
		for (int i = 0; i < _payroll.size(); i++)
		{
			total += _payroll[i]->getPaymentAmount();
		}
		return total;
	}
};