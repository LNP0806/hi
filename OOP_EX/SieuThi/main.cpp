#include <iostream>
#include <sstream>
#include <string>
#include <algorithm>
#include <vector>
#include <fstream>

using namespace std;

void split(stringstream& ss, string& token, char delim)
{
    if (getline(ss, token, delim)) {
        while (!token.empty() && isspace(token.front())) token.erase(token.begin());
        while (!token.empty() && isspace(token.back())) token.pop_back();
    }
    else {
        throw runtime_error("Invalid input format: Missing field.");
    }
}

class CGoods {
protected: // Đổi thành protected để CElectronic truy cập được
    string _Code;
    string _Name;
    string _Producer;
    int _Price;

public:
    CGoods() : _Code(""), _Name(""), _Producer(""), _Price(0) {}
    virtual ~CGoods() {
        _Code.clear();
        _Name.clear();
        _Producer.clear();
        _Price = 0;
    }

    virtual void Input(const string& s) {
        string str = s;
        for (char delim : "(),") replace(str.begin(), str.end(), delim, '|');

        stringstream ss(str);
        string token;

        try {
			split(ss, _Code, '|'); // Lấy _Code
			split(ss, _Name, '|'); // Lấy _Name
            split(ss, _Producer, '|'); // Lấy _Producer
            split(ss, token, '|'); // Lấy _Price
            _Price = stoi(token); // Chuyển đổi sang int
        }
        catch (const exception& e) {
            cerr << "Error parsing input: " << e.what() << endl;
        }
    }

    virtual void Output(ostream& os) const {
        os << _Name << ", " << _Producer << ", " << _Price;
    }

    string GetCode() const
    {
        return _Code;
    }
};

class CElectronic : public CGoods {
private:
    string _Warranty;
    int _ElectricPower;

public:
    CElectronic() : _Warranty(""), _ElectricPower(0) {}
    ~CElectronic() {
        _Warranty.clear();
    }

    void Input(const string& s) override {
		CGoods::Input(s);
        string str = s;
        
		for (char delim : "(),") replace(str.begin(), str.end(), delim, '|');

        stringstream ss(str);
        string token;

        for (int i = 0; i < 4; ++i) {
            if (!getline(ss, token, '|')) {
                cerr << "Error: Not enough fields for CElectronic." << endl;
                return;
            }
        }

        try 
        {
            split(ss, _Warranty, '|');
            split(ss, token, '|');
            if (token == "Null") {
                _ElectricPower = 0;
            }
            else _ElectricPower = stoi(token);
        }
        catch (const exception& e) {
            cerr << "Error parsing input: " << e.what() << endl;
        }
    }

    void Output(ostream& os) const override {
        CGoods::Output(os);
        os << ", " << _Warranty << ", " << _ElectricPower;
    }
};

class CTerracotta : public CGoods
{
private:
    string _Material;
public:
    CTerracotta() : _Material("") {}
    ~CTerracotta()
    {
        _Material.clear();
    }

    void Input(const string& s) override
    {
        CGoods::Input(s);
        string str = s;
        for (char delim : "(),") replace(str.begin(), str.end(), delim, '|');

		stringstream ss(str);
        string token;
        for (int i = 0; i < 4; i++)
        {
            if(!getline(ss, token, '|')) {
                cerr << "Error: Not enough fields for CTerracotta." << endl;
                return;
			}
        }

        try
        {
            split(ss, _Material, '|');
        }
        catch (const exception& e)
        {
			cerr << "Error parsing input: " << e.what() << endl;
        }
    }

    void Output(ostream& os) const override
    {
        CGoods::Output(os);
		os << ", " << _Material;
    }
};

class CFood : public CGoods
{
private:
    string _MfgDate;
	string _ExpDate;
public:
    CFood() : _MfgDate(""), _ExpDate("") {}
    ~CFood()
    {
        _MfgDate.clear();
        _ExpDate.clear();
    }

    void Input(const string& s) override
    {
        CGoods::Input(s);
        string str = s;
        for (char delim : "(),") replace(str.begin(), str.end(), delim, '|');
        stringstream ss(str);
        string token;
        for (int i = 0; i < 4; i++)
        {
            if (!getline(ss, token, '|'))
            {
                cerr << "Error: Not enough fields for CFood." << endl;
				return;
            }
        }

        try
        {
            split(ss, _MfgDate, '|');
            split(ss, _ExpDate, '|');
        }
        catch (const exception& e)
        {
			cerr << "Error parsing input: " << e.what() << endl;
        }
    }

    void Output(ostream& os) const override
    {
        CGoods::Output(os);
        os << ", " << _MfgDate << ", " << _ExpDate;
	}
};

class CStore
{
private:
    vector<pair<CGoods*, int>> _GoodsList;
public:
    CStore() {}
    ~CStore()
    {
        for (auto& item : _GoodsList)
        {
            delete item.first;
        }
    }

    void Add(CGoods* item, int quantity)
    {
		_GoodsList.push_back(pair<CGoods*, int>(item, quantity));
    }

    void RemoveByCode(const string& code)
    {
        for (int i = 0; i < _GoodsList.size(); i++)
        {
            if (_GoodsList[i].first->GetCode() == code)
            {
				delete _GoodsList[i].first;
                _GoodsList.erase(_GoodsList.begin() + i);
                return;
            }
        }
    }

    void InputFromFile(ifstream& file)
    {
        string line;
        while (getline(file, line))
        {
            if(line[0] == 'E') // Electronic
            {
                string str = line;
                for (char delim : "(),") replace(str.begin(), str.end(), delim, '|');
                stringstream ss(str);
                string token;
                string tmp;
                while(getline(ss, tmp, '|')) 
                {
                    if (!tmp.empty()) token = tmp;
                }

				CElectronic* item= new CElectronic();
                item->Input(line);
				int quantity = stoi(token);
                Add(item, quantity);
            }
            else if(line[0] == 'T') // Terracotta
            {
                string str = line;
				for (char delim : "(),") replace(str.begin(), str.end(), delim, '|');
                stringstream ss(str);
                string token;
                string tmp;
                while (getline(ss, tmp, '|'))
                {
                    if (!tmp.empty()) token = tmp;
                }

                CTerracotta* item = new CTerracotta();
				item->Input(line);
                int quantity = stoi(token);
				Add(item, quantity);
            }
            else if(line[0] == 'F') // Food
            {
				string str = line;
                for (char delim : "(),") replace(str.begin(), str.end(), delim, '|');
                stringstream ss(str);
                string token;
				string tmp;
                while (getline(ss, tmp, '|'))
                {
                    if (!tmp.empty()) token = tmp;
                }

				CFood* item = new CFood();
				item->Input(line);
				int quantity = stoi(token);
                Add(item, quantity);
			}
        }
    }

    void Output(ostream& os) const
    {
        for (int i = 0; i < _GoodsList.size(); i++)
        {
            cout << i + 1 << ". ";
            _GoodsList[i].first->CGoods::Output(os);
            cout << ", " << _GoodsList[i].second;
            os << endl;
		}
    }
};

int main() {
    CStore store;
    ifstream file("input.txt");
    if (!file.is_open())
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
	store.InputFromFile(file);
	file.close();
	cout << "Goods in store:" << endl;
	store.Output(cout);

    return 0;
}