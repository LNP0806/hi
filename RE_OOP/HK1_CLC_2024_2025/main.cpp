#include <iostream>

using namespace std;

class Figure {
protected:
    string _name;
public:
    virtual void showFigure() {
        cout << _name << endl;
    }
    virtual double calcArea() = 0;

    ~Figure() {
        cout << "Destructor Figure" << endl;
    }
};

class Point {
private:
    int _x, _y;
public:
    Point(int x, int y) {
        cout << "1st point constructor" << &_x << endl;
        _x = x;
        _y = y;
    }
    Point(const Point& I) {
        cout << "2nd point constructor" << &_x << endl;
        _x = I._x;
        _y = I._y;
    }
    void setX(int x) { _x = x; }
    void setY(int y) { _y = y; }
    int getX() { return _x; }
    int getY() { return _y; }
    ~Point() {
        cout << "Point destructor" << &_x << endl;
    }
};

class Circle : public Figure {
private:
    Point* _I; double _R;
public:
    void setI(const Point& I) {
        if (_I == nullptr) _I = new Point(I);
        else *(_I) = I;
        cout << &_I << endl;
    }
    void setR(double R) {
        if (R >= 0) _R = R;
    }
    double getR() { return _R; }
    double calcArea() { return 3.14 * _R * _R; }
    Circle() {
        cout << "Circle constructor" << _I << endl;
        _name = "Circle"; _I = nullptr; _R = 0;
    }
    ~Circle() {
        if (_I != nullptr)delete _I;
        cout << "Circle destructor" << _I << endl;
    }
    void showFigure() {
        cout << _name << ": " << calcArea() << endl;
    }
};

void main() {
    Circle* c = new Circle();
    Point I(1, 2);
    c->setI(I); c->setR(2);
    c->showFigure();
    cout << &c << endl;
    cout << &I << endl;

    delete c;
}

/*
Circle constructor
1st point constructor
2nd point constructor
Circle: 12.56
Point destructor
Circle destructor
Point destructor
*/

class Complex
{
private:
    int _real, _imag;
public:
    Complex() { _real = _imag = 0; }
    Complex(const int& r, const int& i)
    {
        _real = r;
        _imag = i;
    }

    ~Complex() {}

    Complex& operator+(const Complex& c)
    {
        int r, i = 0;
        r = _real + c._real;
        i = _imag + c._imag;
        Complex res(r, i);
        return res;
    }

    Complex& operator-(const Complex& c)
    {
        int r, i = 0;
        r = _real - c._real;
        i = _imag - c._imag;
        Complex res(r, i);
        return res;
    }
    
    Complex& operator*(const Complex& c)
    {
        int r, i = 0;
        r = (_real*c._real - _imag*c._imag);
        i = (_real*c._imag + _imag*c._real);
        Complex res(r, i);
        return res;
    }

    friend ostream& operator<<(ostream& os, const Complex& c)
    {
        os << c._real << " + " << c._imag << "i";
        return os;
    }

    friend istream& operator>>(istream& is, Complex& c)
    {
        is >> c._real >> c._imag;
        return is;
    }
};

//int main()
//{
//    Complex a;
//    Complex b(1, 2);
//    cin >> a;
//    cout << a << endl;
//    cout << b << endl;
//    cout << a + b << endl;
//    cout << a - b << endl;
//    cout << a * b << endl;
//
//    return 0;
//}

