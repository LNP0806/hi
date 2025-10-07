//	Viết chương trình Nhập vào 2 dãy bit 8 bit (ở dạng bù 2) 
//	Hãy thực hiện các phép tính cộng, trừ, nhân, chia trên 2 dãy bit đã nhập(Lưu ý : thực hiện theo thuật toán đã học).

#include <iostream>
#include <cmath>

#define MAX_BIT 8

using namespace std;

void inputBits(char X[]) {
	for (int i = 0; i < MAX_BIT; i++) {
		cin >> X[i];
	}
}

void printBits(char a[]) {
	for (int i = 0; i < MAX_BIT; i++) {
		cout << a[i];
		if (i > 0 && (i + 1) % 8 == 0) cout << " ";
	}
}

void copyInt(char res[], char a[]) {
	for (int i = 0; i < MAX_BIT; i++) {
		res[i] = a[i];
	}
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

bool checkOverflow(char X[], char Y[], char res[], char opr) {
	if (opr == '+')
	{
		if (X[0] == '1' && Y[0] == '1' && res[0] == '0') return true;
		else if (X[0] == '0' && Y[0] == '0' && res[0] == '1') return true;
		else return false;
	}
	
	if (opr == '-') 
	{
		int x_int = changeBinaryToDecimal(X);
		int y_int = changeBinaryToDecimal(Y);
		if (x_int < 0 && y_int > 0 && res[0] == '0') return true;
		else if (x_int > 0 && y_int < 0 && res[0] == '1') return true;
		else return false;
	}

	if (opr == '*') {
		int x_int = changeBinaryToDecimal(X);
		int y_int = changeBinaryToDecimal(Y);
		int res_int = changeBinaryToDecimal(res);
		if (x_int != 0 && res_int / x_int != y_int) return true;
		else return false;
	}

	return false;
}

void printCalculation(char X[], char Y[], char res[], char opr) {
	printBits(X);
	cout << "(" << changeBinaryToDecimal(X) << ")";
	cout << " " << opr << " ";
	printBits(Y);
	cout << "(" << changeBinaryToDecimal(Y) << ")";
	cout << " = ";
	printBits(res);
	if (checkOverflow(X, Y, res, opr))
	{
		cout << "(Overflow)" << endl;
	}
	else
	{
		cout << "(" << changeBinaryToDecimal(res) << ")" << endl;
	}
}

void printDivision(char X[], char Y[], char quoti[], char remain[]) {
	printBits(X);
	cout << "(" << changeBinaryToDecimal(X) << ")";
	cout << " / ";
	printBits(Y);
	cout << "(" << changeBinaryToDecimal(Y) << ")";
	cout << " = ";
	printBits(quoti);
	cout << "(" << changeBinaryToDecimal(quoti) << ") ";
	cout << "Du ";
	printBits(remain);
	cout << "(" << changeBinaryToDecimal(remain) << ")" << endl;
}

char sumTwoBits(char a, char b, char& remem) {
	if ((a == '1' && b == '0') || (a == '0' && b == '1'))
	{
		if (remem == '0') return '1';
		else return '0';
	}
	else if (a == '0' && b == '0') 
	{
		if (remem == '0') return '0';
		else
		{
			remem = '0';
			return '1';
		}
	}
	else
	{
		if (remem == '0')
		{
			remem = '1';
			return '0';
		}
		else return '1';
	}
}

void sumTwoInt(char X[], char Y[], char res[]) {
	char remem = '0';

	for (int i = MAX_BIT - 1; i >= 0; i--) 
	{
		res[i] = sumTwoBits(X[i], Y[i], remem);
	}
}

void changeSignOfInt(char a[]) {
	for (int i = 0; i < MAX_BIT; i++) 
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

void minusTwoInt(char X[], char Y[], char res[]) {
	changeSignOfInt(Y);
	sumTwoInt(X, Y, res);
	changeSignOfInt(Y);
}

int findFirstMeaningBit(char a[]) {
	for (int i = 0; i < MAX_BIT; i++) {
		if (i == '1') return i;
	}
	return -1;
}

void shiftRight(char A[], char Q[], char& Q1) {
	char remem;
	remem = A[MAX_BIT - 1];
	int check_A = changeBinaryToDecimal(A);

	for (int i = MAX_BIT - 1; i > 0; i--)
	{
		A[i] = A[i - 1];
	}

	Q1 = Q[MAX_BIT - 1];
	for (int i = MAX_BIT - 1; i > 0; i--) {
		Q[i] = Q[i - 1];
	}
	Q[0] = remem;
}

int countMeaningBits(char a[]) {
	int cnt = 0;

	for (int i = 0; i < MAX_BIT; i++) {
		if (a[i] == '1') break;
		cnt++;
	}

	return MAX_BIT - cnt;
}

void changeJustMeaningBits(char a[], int k) {
	for (int i = 0; i < MAX_BIT - k; i++) {
		a[i] = a[i + MAX_BIT - k - 1];
	}
}

void multiTwoInt(char X[], char Y[], char res[]) {
	char Q1 = '0';
	char A[MAX_BIT];
	char Q[MAX_BIT];

	for (int i = 0; i < MAX_BIT; i++) {
		A[i] = '0';
	}

	copyInt(Q, Y);

	for (int i = MAX_BIT; i > 0; i--) {
		char tmp[MAX_BIT];
		char tmp_M[MAX_BIT];

		copyInt(tmp_M, X);

		if (Q[MAX_BIT - 1] == '1' && Q1 == '0') 
		{
			minusTwoInt(A, tmp_M, tmp);
			copyInt(A, tmp);
		}
		else if (Q[MAX_BIT - 1] == '0' && Q1 == '1')
		{
			sumTwoInt(A, tmp_M, tmp);
			copyInt(A, tmp);
		}

		shiftRight(A, Q, Q1);
	}

	for (int i = MAX_BIT - 1; i >= 0; i--) {
		res[i] = Q[i];
	}
}

void shiftLeft(char A[], char Q[]) {
	for (int i = 0; i < MAX_BIT - 1; i++) {
		A[i] = A[i + 1];
	}

	A[MAX_BIT - 1] = Q[0];

	for (int i = 0; i < MAX_BIT - 1; i++) {
		Q[i] = Q[i + 1];
	}

	Q[MAX_BIT - 1] = '0';
}

void divideTwoInt(char X[], char Y[], char quoti[], char remain[]) {
	char Q[MAX_BIT];
	char A[MAX_BIT];

	for (int i = 0; i < MAX_BIT; i++) {
		A[i] = '0';
	}

	copyInt(Q, X);

	for (int i = MAX_BIT; i > 0; i--) {

		shiftLeft(A, Q);

		char tmp[MAX_BIT];
		char tmp_M[MAX_BIT];

		copyInt(tmp_M, Y);

		minusTwoInt(A, tmp_M, tmp);

		if (tmp[0] == '0')
		{
			copyInt(A, tmp);
			Q[MAX_BIT - 1] = '1';
		}
		else
		{
			Q[MAX_BIT - 1] = '0';
		}
	}

	copyInt(quoti, Q);
	copyInt(remain, A);
}

int main() {
	char X[MAX_BIT];
	char Y[MAX_BIT];
	char res_multi[MAX_BIT];
	char quotient[MAX_BIT];
	char remainder[MAX_BIT];
	char res_sum[MAX_BIT];
	char res_minus[MAX_BIT];

	cout << "Input X: ";
	inputBits(X);
	cout << "Input Y: ";
	inputBits(Y);
	cout << endl;

	cout << "## Summation ##" << endl;
	sumTwoInt(X, Y, res_sum);
	printCalculation(X, Y, res_sum, '+');
	cout << endl;

	cout << "## Subtraction ##" << endl;
	minusTwoInt(X, Y, res_minus);
	printCalculation(X, Y, res_minus, '-');
	cout << endl;

	cout << "## Multiplication ##" << endl;
	multiTwoInt(X, Y, res_multi);
	printCalculation(X, Y, res_multi, '*');
	cout << endl;

	cout << "## Division ##" << endl;
	if (changeBinaryToDecimal(Y) == 0)
	{
		cout << "ERROR" << endl;
	}
	else
	{
		divideTwoInt(X, Y, quotient, remainder);
		printDivision(X, Y, quotient, remainder);
	}
	
	return 0;
}