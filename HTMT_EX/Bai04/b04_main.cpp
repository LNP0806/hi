#include <iostream>
#include <cmath> 

using namespace std;

void cau1(int i, float f)
{
    cout << "1. Chuyen doi float -> int -> float" << endl;
    cout << "Before: " << f << endl;
    i = (int)f;
    f = (float)i;
    cout << "After: " << f << endl;
}

void cau2(int i, float f)
{
    cout << "2. Chuyen doi int -> float -> int" << endl;
    cout << "Before: " << i << endl;
    f = (float)i;
    i = (int)f;
    cout << "After: " << f << endl;
}

void cau3(int i, float f)
{
    cout << "3. (x + y) + z = x + (y + z) -> ";
    float x = 1.1f, y = 1.2f, z = 1.3f;
    if ((x + y) + z == x + (y + z)) cout << "True" << endl;
    else cout << "False" << endl;
}

void cau4(int i, float f)
{
    cout << "4. i = (int) (3.14159 * f) = ";
	i = (int)(3.14159 * f);
	cout << i << endl;
}

void cau5(int i, float f)
{
    cout << "5. f = f + (float) i = ";
	f = f + (float)i;
    cout << f << endl;
}

void cau6(int i)
{
	cout << "6. i = (int)(float)i -> ";
    if (i == (int)((float)i))
    {
        cout << "True" << endl;
    }
    else cout << "False" << endl;

	cout << "(int)(float)i = " << (int)((float)i) << endl;
}

void cau7(int i)
{
    cout << "7. i = (int)(double)i -> ";
    if (i == (int)((double)i))
    {
        cout << "True" << endl;
    }
    else cout << "False" << endl;

	cout << "(int)(double)i = " << (int)((double)i) << endl;
}

void cau8(float f)
{
	cout << "8. f = (float)(int)f -> ";
    if (f == (float)((int)f))
    {
       cout << "True" << endl;
    }
    else cout << "False" << endl;

	cout << "(float)(int)f = " << (float)((int)f) << endl;
}

void cau9(float f)
{
	cout << "9. f = (double)(int)f -> ";
    if (f == (double)((int)f))
    {
        cout << "True" << endl;
    }
    else cout << "False" << endl;

	cout << "(double)(int)f = " << (double)((int)f) << endl;
}

int main() {
    int i = 321;
    float f = 3.21f;

	cout << "i = " << i << endl;
	cout << "f = " << f << endl;
    cout << endl;

    cau1(i, f);
    cout << endl;

    cau2(i, f);
    cout << endl;

    cau3(i, f);
    cout << endl;

    cau4(i, f);
    cout << endl;

    cau5(i, f);
    cout << endl;

    cau6(i);
    cout << endl;

    cau7(i);
    cout << endl;

    cau8(f);
    cout << endl;

    cau9(f);
    cout << endl;

    return 0;
}