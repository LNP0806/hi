#include <iostream>
#include <cstring> 
#include <cmath> 
#define MAX_BIT 32

using namespace std;

void forceFloat(float* f, const char* s) {
    int dau = 0;
    int mu = 0;
    float tri = 1.0f;

	if (s[0] == '1') dau = -1;
	else dau = 1;

    for (int i = 1; i <= 8; i++)
    {
        mu += (s[i] - '0') * (1 << (8 - i));
    }
    mu -= 127;

    for (int i = 9; i < 32; i++)
    {
        tri += (s[i] - '0') * powf(2.0f, -(i - 8));
    }

    *f = dau * tri * powf(2.0f, mu);
}

void inputBits(char X[]) {
    for (int i = 0; i < MAX_BIT; i++) {
        cin >> X[i];
        if (X[i] == ' ') i--;
    }
}

int main() {
    float f;
    char s[MAX_BIT];

	cout << "Nhap day bit: ";
	inputBits(s);

    forceFloat(&f, s);

    cout << "So cham dong tuong ung: " << f << endl;

    return 0;
}