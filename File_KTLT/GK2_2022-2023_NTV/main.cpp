#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <cstring>
#include <ctime>
#include <cmath>

using namespace std;

struct Circles {
	int x;
	int y;
	int r;
};

int randomNumber(int min) {
	return rand() % (200 - min + 1) + min;
}

Circles* createListCircles(int n) {
	Circles* ptr = new Circles[n];
	for (int i = 0; i < n; i++) {
		(ptr + i)->x = randomNumber(-200);
		(ptr + i)->y = randomNumber(-200);
		(ptr + i)->r = randomNumber(1);
	}
	return ptr;
}

void writeFile(const char* fileName, Circles* ptr, int n) {
	fstream out;
	out.open(fileName, fstream :: out || ios::binary);

	if (!out.is_open()) {
		cout << "Can't open file!" << endl;
	}
	else {
		out.write((char*)&n, sizeof(int));
		out.write((char*)ptr, sizeof(Circles) * n);
		out.close();
	}
}

Circles* readListofCircleFromFile(const char* fileName, int& n) {
	fstream in;
	in.open(fileName, fstream::in || ios::binary);

	if (!in.is_open()) {
		cout << "Can't open file!" << endl;
		return nullptr;
	}
	else {
		in.read((char*)&n, sizeof(int));
		Circles* ptr = new Circles[n];
		in.read((char*)ptr, sizeof(Circles) * n);
		in.close();
		return ptr;
	}
}

bool isTouch(Circles a, Circles b) {
	if (a.x == b.x && a.y == b.y && a.r == b.r) {
		return false;
	}
	double d = (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y);
	d = sqrt(d);

	if (d == (a.r + b.r)) {
		return true;
	}

	if (d == abs(a.r - b.r)) {
		return true;
	}

	return false;
}

bool isIntersect(Circles a, Circles b) {
	if (a.x == b.x && a.y == b.y && a.r == b.r) {
		return false;
	}

	double d = (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y);
	d = sqrt(d);

}

void findTwoCirclesTouchorIntersect(Circles* ptr, int n) {
	
}

void freeList(Circles* ptr) {
	delete[] ptr;
	ptr = nullptr;
}

int main() {

	int (*F(int* p[], int* (*q)[]))(int* a, int* (*b)());

	srand(time(NULL));
	char name[] = "circles.bin";
	const char* fileName = new char[strlen(name) + 1];
	strcpy((char*)fileName, name);
	
	int n = 0;

	n = randomNumber(101);
	Circles* list_circles = createListCircles(n);
	writeFile(fileName, list_circles, n);

	freeList(list_circles);

	list_circles = readListofCircleFromFile(fileName, n);

	printList(list_circles, n);

	freeList(list_circles);

	return 0;
}

