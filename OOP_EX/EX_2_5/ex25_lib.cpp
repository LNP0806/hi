#include "ex25_lib.h"

void Student::input() {
	cout << "Input Name: ";
	getline(cin, name);
	cout << "Input Math Score: ";
	cin >> math_score;
	cout << "Input Physics Score: ";
	cin >> physics_score;
	cout << "Input Chemistry Score: ";
	cin >> chemistry_score;
}

void Student::output() {
	cout << "Name: " << name << endl;
	cout << "Math Score: " << math_score << endl;
	cout << "Physics Score: " << physics_score << endl;
	cout << "Chemistry Score: " << chemistry_score << endl;
}

string Student::getName() {
	return name;
}

void Student::setName(string new_name) {
	name = new_name;
}

double Student::getMath() {
	return math_score;
}

void Student::setMath(double new_score) {
	math_score = new_score;
}

double Student::getPhysics() {
	return physics_score;
}

void Student::setPhysics(double new_score) {
	physics_score = new_score;
}

double Student::getChem() {
	return chemistry_score;
}

void Student::setChem(double new_score) {
	chemistry_score = new_score;
}

double Student::calculateGPA() {
	return (math_score + physics_score + chemistry_score) / 3;
}

char Student::grade() {
	double GPA = calculateGPA();

	if (GPA >= 9.0) return 'A';
	else if (GPA >= 7.0) return 'B';
	else if (GPA >= 5.0) return 'C';
	else return 'D';
}