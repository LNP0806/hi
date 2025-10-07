#define _CRT_SECURE_NO_WARNINGS
#include <cstring>
#include <iostream>
#include <fstream>

using namespace std;

struct Factor {
	int tu = 0;
	int mau = 0;
};

Factor* readFactorsFromText(const char* fileName, int& n) {
	fstream in;
	in.open(fileName, ios::in);
	if (!in.is_open()) {
		cout << "Can't open file!" << endl;
		return nullptr;
	}
	if (in.fail()) {
		cout << "Can't read file!" << endl;
		return nullptr;
	}

	in >> n;
	Factor* ptr = new(nothrow) Factor[n];
	if (ptr == nullptr) {
		cout << "Can't allocate memory!" << endl;
		return nullptr;
	}
	for (int i = 0; i < n; i++) {
		in >> ptr[i].tu;
		in >> ptr[i].mau;
		if (ptr[i].mau == 0) {
			i--;
		}
	}

	in.close();
	return ptr;
}

int writeFactorsToBinary(const char* fileName, Factor* ptr, int n) {
	ofstream out;
	out.open(fileName,ios::binary);

	if (!out.is_open()) {
		cout << "Cho phat an cuc!" << endl;
	}

	out.write((char*)&n, sizeof(int));
	out.write((char*)ptr, sizeof(Factor) * n);
	
	out.close();
	return 1;
}

int findMaxFactor(const char* fileTXT, const char* fileBIN) {
	ifstream in;
	in.open(fileBIN,ios :: binary);
	/*if (!in) {
		cout << "Can't open file!" << endl;
		return -1;
	}*/
	if (in.fail()) {
		cout << "Can't read file!" << endl;
		return -1;
	}
	ofstream out;
	out.open(fileTXT);
	if (!out.is_open()) {
		cout << "Can't open file!" << endl;
		return -1;
	}
	if (out.fail()) {
		cout << "Can't read file!" << endl;
		return -1;
	}

	int n = 0;
	in.read((char*)&n, sizeof(int));
	out << n << endl;
	Factor max{ INT_MIN, INT_MAX };

	Factor tmp{ 0,1 };
	
	while (!in.eof()) {
		in.read((char*)&tmp.tu, sizeof(int));
		in.read((char*)&tmp.mau, sizeof(int));
		if (!in.eof()) {
			out << tmp.tu << " " << tmp.mau << endl;
		}
		if (max.tu * tmp.mau < max.mau * tmp.tu) {
			max = tmp;
		}
	}
	out << "Max Factor is: ";
	out << max.tu << "/" << max.mau << endl;

	in.close();
	out.close();
	return 0;
}

int main() {
	char txt[] = "Factors.txt";
	const char* fileTXT = new char[strlen(txt) + 1];
	strcpy((char*)fileTXT, txt);

	char bin[] = "Factors.bin";
	const char* fileBIN = new char[strlen(bin) + 1];
	strcpy((char*)fileBIN, bin);

	int n = 0;

	Factor* list_factors =  readFactorsFromText(fileTXT, n);
	if (list_factors == nullptr) {
		return 0;
	}
	cout << 1 << endl;

	writeFactorsToBinary(fileBIN, list_factors, n);
	delete[] list_factors;
	list_factors = nullptr;
	cout << 2 << endl;

	findMaxFactor(fileTXT, fileBIN);
	cout << 3 << endl;

	return 0;
}