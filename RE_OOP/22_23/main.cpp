#include <iostream>
#include <string>
#include <vector>

using namespace std;

//Cau1
class Date
{
private:
	int _day, _month, _year;
public:
	void Input(istream& is)
	{
		is >> _day >> _month >> _year;
	}

	void Print(ostream& os) const
	{
		os << _day << "/" << _month << "/" << _year;
	}
};
class Mobile
{
private:
	string _code;
	string _name;
	string _brand;
	Date _date;
public:
	void Print(ostream& os) const
	{
		os << _code << "-" << _name << "-" << _brand << "-";
		_date.Print(os);
	}

	friend ostream& operator<<(ostream& os, const Mobile& mb)
	{
		mb.Print(os);
		return os;
	}

	void Input(istream& is)
	{
		is >> _code >> _name >> _brand;
		_date.Input(is);
	}

	friend istream& operator>>(istream& is, Mobile& mb)
	{
		mb.Input(is);
		return is;
	}
};

//int main()
//{
//	Mobile mb;
//	cin >> mb;
//	cout << mb;
//
//	return 0;
//}

//Cau2
class Base
{
public:
	Base()
	{
		cout << "Base::Base()" << endl;
	}
	Base(int x)
	{
		cout << "Base::Base(int)" << endl;
	}
	Base(int x, int y)
	{
		cout << "Base::Base(int, int)" << endl;
	}
	Base(const Base& src)
	{
		cout << "Base::Base(const Base&)" << endl;
	}
	Base& operator=(const Base& src)
	{
		cout << "Base::operator=()" << endl;
		return *this;
	}
	virtual void doSth(int x)
	{
		cout << "Base::doSth(int)" << endl;
	}
	void doSthE(int x)
	{
		cout << "Base::doSthE(int)" << endl;
	}
	virtual ~Base()
	{
		cout << "Base::~Base()" << endl;
	}
};

class Derived : public Base
{
public:
	Derived()
	{
		cout << "Derived::Derived()" << endl;
	}
	Derived(int x)
	{
		cout << "Derived::Derived(int)" << endl;
	}
	Derived(int x, int y)
	{
		cout << "Derived::Derived(int, int)" << endl;
	}
	Derived(const Derived& src)
	{
		cout << "Derived::Derived(const Derived&)" << endl;
	}
	Derived& operator=(const Derived& src)
	{
		cout << "Derived::operator=()" << endl;
		return *this;
	}
	void doSth(int x)
	{
		cout << "Derived::doSth(int)" << endl;
	}
	void doSthE(int x)
	{
		cout << "Derived::doSthE(int)" << endl;
	}
	~Derived()
	{
		cout << "Derived::~Derived()" << endl;
	}
};

void testing(Base& first, Derived second)
{
	cout << "Testing 3: " << endl;
	Derived x = second;
	first.doSth(1);
	first.doSthE(2);
	cout << "Testing 4: " << endl;
	x.doSth(3);
	x.doSthE(4);
}

//int main()
//{
//	cout << "Testing 1: " << endl;
//	Derived x(5), y(3, 7);
//	cout << "Testing 2: " << endl;
//	testing(x, y);
//	cout << "Testing 5: " << endl;
//	return 0;
//}

/*
Output:
Testing 1:
Base::Base()
Derived::Derived(int)
Base::Base()
Derived::Derived(int, int)
Testing 2:
Base::Base()
Derived::Derived(const Derived&)
Testing 3:
Base::Base()
Derived::Derived(const Derived&)
Derived::doSth(int)
Base::doSthE(int)
Testing 4:
Derived::doSth(int)
Derived::doSthE(int)
Derived::~Derived()
Base::~Base()
Derived::~Derived()
Base::~Base()
Testing 5:
Derived::~Derived()
Base::~Base()
Derived::~Derived()
Base::~Base()
*/

//Cau3
class Project
{
private:
	string _name;
public:
	Project(const string& name)
	{
		_name = name;
	}

	virtual ~Project()
	{
		_name.clear();
	}

	virtual int grandMoney()
	{
		return 0;
	}

	virtual void Print() const
	{
		cout << _name;
	}
};

class Idea : public Project
{
private:
	int _month;
public:
	Idea(const string& name, const int& month) : Project(name)
	{
		_month = month;
	}

	int grandMoney() override
	{
		return _month * 20000000;
	}
};

class Mvp : public Project
{
private:
	int _marketing, _work;
public:
	Mvp(const string& name, const int& m, const int& w) : Project(name)
	{
		_marketing = m;
		_work = w;
	}

	int grandMoney() override
	{
		return (_marketing + _work) * 15000000;
	}
};

int main()
{
	cout << "Chuong trinh ho tro Hackathon cua AlphaTech thang 6/2023" << endl;
	vector<Project*> project = {
		new Idea("SuperTech", 6),
		new Mvp("FutureCar", 6, 3),
		new Idea("VirtualHouse", 7),
		new Idea("NightVison", 4),
		new Mvp("SmartKey", 4, 5)
	};

	cout << "So du an: " << project.size() << endl;
	int sum = 0;
	for (int i = 0; i < project.size(); i++)
	{
		sum += project[i]->grandMoney();
		cout << i + 1 << ".";
		project[i]->Print();
		cout << endl;
	}
	cout << "Tong tien: " << sum << endl;

	return 0;
}

