#include <iostream>
#include <string>
#include <cmath>
#include <vector>

using namespace std;

class Fibonancci
{
private:
	int size;
	int* elements;
public:
	Fibonancci()
	{
		size = 0;
		elements = nullptr;
	}
	~Fibonancci()
	{
		delete[] elements;
	}

	void generate(const int& n)
	{
		size = n;
		elements = new int[n];

		if (n < 2)
		{
			elements[0] = 0;
			return;
		}

		elements[0] = 0;
		elements[1] = 1;
		for (int i = 2; i < n; i++)
		{
			elements[i] = elements[i - 1] + elements[i - 2];
		}
	}

	friend ostream& operator<<(ostream& os, const Fibonancci& f)
	{
		for (int i = 0; i < f.size; i++)
		{
			os << "F[" << i << "] = " << f.elements[i] << endl;
		}

		return os;
	}
};

//int main()
//{
//	Fibonancci f;
//
//	f.generate(5);
//
//	cout << f;
//
//	return 0;
//}

//Cau2
class SpaceCraft
{
protected:
	string CosparID, Name, Mission;
	int Speed;
	int LaunchDate;
public:
	SpaceCraft() {}

	virtual ~SpaceCraft() {}
	virtual int CalDateFlight() = 0;
	virtual void Input() = 0;
};

class Uncrewed : public SpaceCraft
{
private:
	int FlightTime;
public:
	Uncrewed() {}

	~Uncrewed() {}

	int CalDateFlight() override
	{
		return FlightTime;
	}

	void Input() override
	{
		cin >> CosparID >> Name >> Mission >> Speed >> LaunchDate >> FlightTime;
	}
};

class Crewed : public SpaceCraft
{
private:
	int CrewSize, LandingDate;
public:
	Crewed() {}

	~Crewed() {}

	int CalDateFlight() override
	{
		return LandingDate - LaunchDate;
	}

	void Input() override
	{
		cin >> CosparID >> Name >> Mission >> Speed >> LaunchDate >> CrewSize >> LandingDate;
	}
};

class SpaceCraftFactory
{
public:
	static SpaceCraft* CreateSpaceCraft(const string& type)
	{
		SpaceCraft* spacecraft = nullptr;

		if (type == "UC") {
			spacecraft = new Uncrewed();
		}
		else if (type == "C") {
			spacecraft = new Crewed();
		}
		else {
			cout << "Invalid spacecraft type!" << endl;
		}

		if (spacecraft != nullptr) {
			spacecraft->Input();
		}

		return spacecraft;
	}
};

int main()
{
	vector<SpaceCraft*> list;
	int n;
	cout << "Nhap n: "; cin >> n;
	for (int i = 0; i, n; i++)
	{
		string type;
		cin >> type;
		SpaceCraft* s = SpaceCraftFactory::CreateSpaceCraft(type);
		list.push_back(s);
	}
}