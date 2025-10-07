//	Nhập vào số nguyên X(4 byte) có dấu hãy "đọc" dãy bit nhị phân của X và xuất ra màn hình.
//	Cho mảng 1 chiều A gồm 32 phần tử là các số 0 hoặc 1. 
//	Hãy xây dựng số nguyên X 4 byte có các bit giống với các phần tử mảng A, sau đó xuất X ra màn hình.

#include <iostream>
#include <cmath>

#define MAX_BIT 32

using namespace std;

void inputBits(char X[]) {
	for (int i = 0; i < MAX_BIT; i++) {
		cin >> X[i];
		if (X[i] == ' ') i--;
	}
}

void printBits(char a[]) {
	for (int i = 0; i < MAX_BIT; i++) {
		cout << a[i];
		if (i > 0 && (i + 1) % 8 == 0) cout << " ";
	}
}

void changeSignOfInt(char a[]) {
	a[0] = '1';

	for (int i = 1; i < MAX_BIT; i++)
	{
		if (a[i] == '0') a[i] = '1';
		else a[i] = '0';
	}

	for (int i = MAX_BIT; i >= 0; i--) {
		if (a[i] == '0')
		{
			a[i] = '1';
			break;
		}
		else if (a[i] == '1')
		{
			a[i] = '0';
		}
	}
}

void changeDecimalToBinary(int X, char res[]) {
	char tmp[MAX_BIT] = { '0', };
	int X_tmp = abs(X);
	int index = MAX_BIT - 1;
	
	while (index >= 0) 
	{
		tmp[index--] = (X_tmp % 2) + '0';
		X_tmp /= 2;
	}

	for (int i = 0; i < MAX_BIT; i++) 
	{
		res[i] = tmp[i];
	}

	if (X >= 0) return;
	else changeSignOfInt(res);
}

int changeBinaryToDecimal(char X[]) {
	int res = 0;

	res = res + (-1) * (int)(X[0] - '0') * (int)pow(2, MAX_BIT - 1);

	for (int i = 1; i < MAX_BIT; i++)
	{
		res = res + (int)(X[i] - '0') * (int)pow(2, MAX_BIT - 1 - i);
	}

	return res;
}

int main() {
	char res_x[MAX_BIT];
	int X;
	char Y[MAX_BIT];
	int res_y;
	
	cout << "Input X (Decimal): ";
	cin >> X;

	changeDecimalToBinary(X, res_x);
	cout << "Binary: ";
	printBits(res_x);
	cout << endl;

	cout << "Input Y (Binary): ";
	inputBits(Y);
	cout << "Decimal: " << changeBinaryToDecimal(Y) << endl;

	return 0;
}