#include <iostream>
#include <fstream>
#include <vector>
#include <cstring>

using namespace std;

class Fraction
{
public:
	Fraction();
	Fraction(const int &, const int &);
	~Fraction();
	
	int getGCD();
	
	Fraction operator+ (const Fraction&);
	Fraction& operator+=(const Fraction&);

	friend ostream& operator<<(ostream&, const Fraction&);
private:
	int num;
	int denom;
	int GCD(int, int);
	Fraction reduce();
};

Fraction::Fraction(const int &initalNum, const int&initalDenom)
{
	this->num = initalNum;
	if (initalDenom == 0) {
		cout << "Error: Function can not have deminorator is a zero ! \n";
		exit(1);
	}
	this->denom = initalDenom;
}

Fraction::Fraction() {
	this->num = 0;
	this->denom = 1;
}

Fraction::~Fraction(){}

int Fraction::getGCD() {
	return this->GCD(this->num, this->denom);
}

int Fraction::GCD(int a, int b) {
	if (b == 0) {
		return a;
	}
	else {
		return GCD(b, a % b);
	}
}

Fraction Fraction::operator+(const Fraction& frac) {
	Fraction result;
	result.num = this->num * frac.denom + this->denom * frac.num;
	result.denom = this->denom * frac.denom;
	return result.reduce();
}

Fraction& Fraction::operator+=(const Fraction& frac) {
	num = num * frac.denom + denom * frac.num;
	denom = denom * frac.denom;
	reduce();
	return *this;
}

Fraction Fraction::reduce() {
	int gcd = this->getGCD();
	this->num /= gcd;
	this->denom /= gcd;
	return *this;
}

ostream& operator<<(ostream& os, const Fraction& frac) {
	if (frac.denom == 1) {
		os << frac.num;
	}
	else {
		os << frac.num << "/" << frac.denom;
	}
	return os;
}


int main()
{
	const char* inName = "input.txt";
	const char* outName = "output.dat";
	ifstream inputFile;
	inputFile.open(inName, ios::in);
	if (!inputFile.is_open())
	{
		cout << "Error: File not found!" << endl;
		return 1;
	}

	int n;
	inputFile >> n;
	inputFile.ignore();
	vector<Fraction> fr(n);

	for (int i = 0; i < n; i++) {
		char s[10];
		inputFile.getline(s, 10);
		char* sTmp;
		sTmp = new char[strlen(s) + 1];
		strcpy_s(sTmp, strlen(s) + 1, s);
		const char* delimiter = "/";
		char* tmp;
		char* cur = strtok_s(sTmp, delimiter, &tmp);
		if (cur)
		{
			int num = atoi(cur);
			if (cur)
			{
				cur = strtok_s(NULL, delimiter, &tmp);
				int denom = atoi(cur);
				fr[i] = Fraction(num, denom);
			}
		}
	}

	ofstream outputFile;
	outputFile.open(outName, ios::out | ios::binary);
	if (!outputFile.is_open())
	{
		cout << "Error: File not found!" << endl;
		return 1;
	}
	Fraction sum(0, 1);
	sum += fr[0];
	outputFile.write((const char*)&sum, sizeof(Fraction));

	Fraction max = fr[0];
	for (int i = 1; i < n; i++) {
		if (fr[i].getGCD() > max.getGCD()) {
			max = fr[i];
		}
	}
	outputFile.write((const char*)&max, sizeof(Fraction));

	inputFile.close();
	outputFile.close();

	ifstream in;
	in.open(outName, ios::in | ios::binary);
	if (!in.is_open())
	{
		cout << "Error: File not found!" << endl;
		return 1;
	}
	Fraction sum1;
	in.read((char*)&sum1, sizeof(Fraction));
	Fraction max1;
	in.read((char*)&max1, sizeof(Fraction));
	cout << "Sum: " << sum1 << endl;
	cout << "Max: " << max1 << endl;
	return 0;
}