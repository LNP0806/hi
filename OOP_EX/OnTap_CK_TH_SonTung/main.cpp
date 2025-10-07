#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

class CGoods
{
private:
	char* _Code;
	char* _Name;
	char* _Producer;
	int _Price;
public:
	CGoods()
	{
		_Code = nullptr;
		_Name = nullptr;
		_Producer = nullptr;
		_Price = 0;
	}

	virtual ~CGoods()
	{
		delete[] _Code;
		delete[] _Name;
		delete[] _Producer;
	}

	virtual void Input(const char* s)
	{
		char sTemp[100];
		strcpy_s(sTemp, s);
		const char* delimiter = "(,)";
		char* tmp;
		char* sCur = strtok_s(sTemp, delimiter, &tmp);
		if (sCur != nullptr)
		{
			_Code = new char[strlen(sCur) + 1];
			strcpy_s(_Code, strlen(sCur) + 1, sCur);
			_Code[strlen(sCur)] = '\0';
		}
		sCur = strtok_s(nullptr, delimiter, &tmp);
		if (sCur != nullptr)
		{
			_Name = new char[strlen(sCur) + 1];
			strcpy_s(_Name, strlen(sCur) + 1, sCur);
			_Name[strlen(sCur)] = '\0';
		}
		sCur = strtok_s(nullptr, delimiter, &tmp);
		if (sCur != nullptr)
		{
			_Producer = new char[strlen(sCur) + 1];
			strcpy_s(_Producer, strlen(sCur) + 1, sCur);
			_Producer[strlen(sCur)] = '\0';
		}
		sCur = strtok_s(nullptr, delimiter, &tmp);
		if (sCur != nullptr)
		{
			_Price = atoi(sCur);
		}
	}

	virtual void Ouput(ostream& os) const
	{
		os << _Name << ", " << _Producer << ", " << _Price;
	}

	virtual int GetPrice() const
	{
		return _Price;
	}
	virtual const char* GetCode() const
	{
		return _Code;
	}
	virtual const char* GetName() const
	{
		return _Name;
	}
	virtual const char* GetProducer() const
	{
		return _Producer;
	}
};

class CElectronic : public CGoods
{
private:
	int _Warranty;
	int _ElectricPower;
public:
	CElectronic() : CGoods()
	{
		_Warranty = 0;
		_ElectricPower = 0;
	}

	~CElectronic() {};

	void Input(const char* s) override
	{
		CGoods::Input(s);
		char sTemp[100];
		strcpy_s(sTemp, s);
		const char* delimiter = "(,)";
		char* tmp;
		char* sCur = strtok_s(sTemp, delimiter, &tmp);
		sCur = strtok_s(nullptr, delimiter, &tmp);
		sCur = strtok_s(nullptr, delimiter, &tmp);
		sCur = strtok_s(nullptr, delimiter, &tmp);
		if (sCur != nullptr)
		{
			_Warranty = atoi(sCur);
		}
		sCur = strtok_s(nullptr, delimiter, &tmp);
		if (sCur != nullptr)
		{
			if(strcmp(sCur, "Null") == 0)
			{
				_ElectricPower = 0; // Assuming 0 for null electric power
			}
			else
			{
				_ElectricPower = atoi(sCur);
			}
		}
	}

	void Ouput(ostream& os) const override
	{
		CGoods::Ouput(os);
		os << ", " << _Warranty << ", " << _ElectricPower;
	}

	int GetPrice() const override
	{
		return CGoods::GetPrice();
	}

	const char* GetCode() const override
	{
		return CGoods::GetCode();
	}

	const char* GetName() const override
	{
		return CGoods::GetName();
	}

	const char* GetProducer() const override
	{
		return CGoods::GetProducer();
	}
	
	int GetWarranty() const
	{
		return _Warranty;
	}

	int GetElectricPower() const
	{
		return _ElectricPower;
	}
};

class CTerracotta : public CGoods
{
private:
	char* _Material;
public:
	CTerracotta() : CGoods()
	{
		_Material = nullptr;
	}

	~CTerracotta() {}

	void Input(const char* s) override
	{
		CGoods::Input(s);
		char sTemp[100];
		strcpy_s(sTemp, s);
		const char* delimiter = "(,)";
		char* tmp;
		char* sCur = strtok_s(sTemp, delimiter, &tmp);
		sCur = strtok_s(nullptr, delimiter, &tmp);
		sCur = strtok_s(nullptr, delimiter, &tmp);
		sCur = strtok_s(nullptr, delimiter, &tmp);
		if (sCur != nullptr)
		{
			_Material = new char[strlen(sCur) + 1];
			strcpy_s(_Material, strlen(sCur) + 1, sCur);
			_Material[strlen(sCur)] = '\0';
		}
	}

	void Ouput(ostream& os) const override
	{
		CGoods::Ouput(os);
		os << ", " << _Material;
	}

	int GetPrice() const override
	{
		return CGoods::GetPrice();
	}

	const char* GetCode() const override
	{
		return CGoods::GetCode();
	}

	const char* GetName() const override
	{
		return CGoods::GetName();
	}

	const char* GetProducer() const override
	{
		return CGoods::GetProducer();
	}

	const char* GetMaterial() const
	{
		return _Material;
	}
};

class Day
{
private:
	int _Day;
	int _Month;
	int _Year;
public:
	Day() : _Day(0), _Month(0), _Year(0) {}

	Day(const int& day, const int& month, const int& year)
	{
		_Day = day;
		_Month = month;
		_Year = year;
	}

	friend bool operator<(const Day& d1, const Day& d2)
	{
		if (d1._Year < d2._Year) return true;
		if (d1._Year > d2._Year) return false;
		if (d1._Month < d2._Month) return true;
		if (d1._Month > d2._Month) return false;
		return d1._Day < d2._Day;
	}
};

class CFood : public CGoods
{
private:
	Day _MfgDate;
	Day _ExpDate;
public:
	CFood() : CGoods()
	{
		_MfgDate = Day(0, 0, 0); // Default date
		_ExpDate = Day(0, 0, 0); // Default expiration date
	}
	~CFood() {}
	void Input(const char* s) override
	{
		CGoods::Input(s);
		char sTemp[100];
		strcpy_s(sTemp, s);
		const char* delimiter = "(,)/";
		char* tmp;
		char* sCur = strtok_s(sTemp, delimiter, &tmp);
		sCur = strtok_s(nullptr, delimiter, &tmp);
		sCur = strtok_s(nullptr, delimiter, &tmp);
		sCur = strtok_s(nullptr, delimiter, &tmp);
		if (sCur != nullptr)
		{
			int day = atoi(sCur);
			sCur = strtok_s(nullptr, delimiter, &tmp);
			int month = atoi(sCur);
			sCur = strtok_s(nullptr, delimiter, &tmp);
			int year = atoi(sCur);
			_MfgDate = Day(day, month, year); // Assuming Day has a constructor accepting day, month, year
		}
	}

	void Ouput(ostream& os) const override
	{
		CGoods::Ouput(os);
	}

	int GetPrice() const override
	{
		return CGoods::GetPrice();
	}

	const char* GetCode() const override
	{
		return CGoods::GetCode();
	}
	const char* GetName() const override
	{
		return CGoods::GetName();
	}

	const char* GetProducer() const override
	{
		return CGoods::GetProducer();
	}

	bool IsExpired() const
	{
		Day curDate(1, 1, 2025);
		return _ExpDate < curDate;
	}
};

class CStore
{
private:
	vector<pair<CGoods*, int>> _ListGoods;
public:
	CStore() {};
	~CStore() {};
	void AddGoods(CGoods* goods, const int& quantity)
	{
		_ListGoods.push_back(make_pair(goods, quantity));
	}

	void ListGoods() const
	{
		cout << _ListGoods.size() << " Items:" << endl;
		for (int i = 0; i < _ListGoods.size(); i++)
		{
			cout << i + 1 << ". ";
			_ListGoods[i].first->CGoods::Ouput(cout);
			cout << ", " << _ListGoods[i].second << "." << endl;
		}
	}

	void ListExpiredItems() const
	{
		for (const auto& item : _ListGoods)
		{
			CFood* foodItem = dynamic_cast<CFood*>(item.first);
			if (foodItem)
			{
				if (foodItem->IsExpired())
				{
					cout << "Expired Item: ";
					foodItem->Ouput(cout);
					cout << endl;
				}
			}
		}
	}

	void DeleteItemByCode(const char* code)
	{
		for (auto it = _ListGoods.begin(); it != _ListGoods.end(); ++it)
		{
			if (strcmp(it->first->GetCode(), code) == 0)
			{
				delete it->first;
				_ListGoods.erase(it);
				return;
			}
		}
	}

	void ProccessPurchase() const
	{
	}

	void ViewQuantity() const
	{
		for (const auto& item : _ListGoods)
		{
			item.first->Ouput(cout);
			cout << ", Quantity: " << item.second << endl;
		}
	}
};

int main()
{
	CStore store;
	ifstream file("input.txt");
	if (!file.is_open())
	{
		cout << "Error opening file!" << endl;
		return 1;
	}

	while(!file.eof())
	{
		char line[100];
		file.getline(line, 100);
		CGoods* goods = nullptr;
		if (line[0] == 'E') // Electronic
		{
			goods = new CElectronic();
		}
		else if (line[0] == 'T') // Terracotta
		{
			goods = new CTerracotta();
		}
		else if (line[0] == 'F') // Food
		{
			goods = new CFood();
		}
		if (goods)
		{
			goods->Input(line);
			char sTemp[100];
			strcpy_s(sTemp, line);
			const char* delimiter = "(,)/";
			char* tmp;
			char quantityStr[100];
			char* sCur = strtok_s(sTemp, delimiter, &tmp);
			while(sCur != nullptr)
			{
				strcpy_s(quantityStr, sCur);
				sCur = strtok_s(nullptr, delimiter, &tmp);
			}
			int quantity = atoi(quantityStr);
			store.AddGoods(goods, quantity);
		}
	}
	file.close();

	store.ListGoods();

	return 0;
}