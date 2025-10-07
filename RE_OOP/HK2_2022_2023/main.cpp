#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Base
{
public:
    Base()
    {
        cout << "Base::Base()" << endl;
    }
    Base(int t)
    {
        cout << "Base::Base(int)" << endl;
    }
    Base(int t, int k)
    {
        cout << "Base::Base(int,int)" << endl;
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
    Derived(int t) : Base(t)
    {
        cout << "Derived::Derived(int)" << endl;
    }
    Derived(int t, int k)
    {
        cout << "Derived::Derived(int, int)" << endl;
    }
    Derived(const Derived& src) : Base(src)
    {
        cout << "Derived::Derived(const Derived &)" <<
            endl;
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
    Derived x;
    x = second;
    first.doSth(1);
    first.doSthE(2);
    cout << "Testing 4: " << endl;
    x.doSth(3);
    x.doSthE(4);
}

//int main()
//{
//    cout << "Testing 1: " << endl;
//    Derived x(5), y(3, 7);
//    cout << "Testing 2: " << endl;
//    testing(x, y);
//    cout << "Testing 5: " << endl;
//    return 0;
//}

/*
Testing 1: 
Base::Base(int)
Derived::Derived(int)
Base::Base()
Derived::Derived(int, int)
Testing 2: 
Base::Base(const Base&)
Derived::Derived(const Derived &)
Testing 3:
Base::Base()
Derived::Derived()
Derived::operator=()
Base::doSth(int)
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
protected:
    string _Ten;
public:
    Project(const string& ten) { _Ten = ten; }

    virtual ~Project() {}

    virtual int grantMoney() = 0;
    virtual void print() = 0;
};

class Idea : public Project
{
private:
    int _Thang;
public:
    Idea(const string& ten, const int& thang) : Project(ten)
    {
        _Thang = thang;
    }

    ~Idea() {}

    int grantMoney() override
    {
        return _Thang * 20000000;
    }

    void print() override
    {
        cout << "Y tuong: " << _Ten << ". Phat trien: " << _Thang << " thang. Kinh phi: " << grantMoney();
    }
};

class Mvp : public Project
{
private:
    int _ThangMarketing, _ThangVanHanh;
public:
    Mvp(const string& ten, const int& thangma, const int& thangvan) : Project(ten)
    {
        _ThangMarketing = thangma;
        _ThangVanHanh = thangvan;
    }

    ~Mvp() {}

    int grantMoney() override
    {
        return (_ThangMarketing + _ThangVanHanh) * 15000000;
    }

    void print() override
    {
        cout << "Y tuong: " << _Ten << ". Van hanh: " << _ThangVanHanh << " thang. Marketing: " << _ThangMarketing << " thang. Kinh phi: " << grantMoney();
    }
};

int main()
{
    cout << "Chương trình hỗ trợ Hackathon của AlphaTech tháng 6/2023" << endl;
    vector<Project*> projects = { // Bỏ qua tiềm ẩn rò rỉ vùng nhớ
        new Idea("SuperTech", 6),
        new Mvp("FutureCar", 6, 3),
        new Idea("VirtualHouse", 7),
        new Idea("NightVision", 4),
        new Mvp("SmartKey", 4, 5)
    };
    cout << "Số dự án: " << projects.size() << endl;
    int sum = 0;
    for (int i = 0; i < projects.size(); i++) {
        sum += projects[i]->grantMoney();
        cout << i + 1 << ".";
        projects[i]->print();
        cout << endl;
    }
    cout << "Tổng tiền tài trợ:" << sum;
    return 0;
}