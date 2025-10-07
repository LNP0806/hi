#include "ex25_lib.h"

int main() {
	Student sv;

	cout << "##Input Function##" << endl;
	sv.input();
	cout << endl;

	cout << "##Output Function##" << endl;
	sv.output();
	cout << endl;

	cout << "##Get Name Function##" << endl;
	cout << "Name: " << sv.getName() << endl;
	cout << endl;

	cout << "##Set Name Function##" << endl;
	string new_name;
	cout << "Input New Name: ";
	cin.ignore();
	getline(cin, new_name);
	sv.setName(new_name);
	cout << endl;

	cout << "##Get Math Score Function##" << endl;
	cout << "Math Score: " << sv.getMath() << endl;
	cout << endl;

	cout << "##Set Math Score Function##" << endl;
	double new_math;
	cout << "Input New Math Score: ";
	cin >> new_math;
	sv.setMath(new_math);
	cout << endl;

	cout << "##Get Physics Score Function##" << endl;
	cout << "Physics Score: " << sv.getPhysics() << endl;
	cout << endl;

	cout << "##Set Physics Score Function##" << endl;
	double new_phy;
	cout << "Input New Physics Score: ";
	cin >> new_phy;
	sv.setPhysics(new_phy);
	cout << endl;

	cout << "##Get Chemistry Score Function##" << endl;
	cout << "Chemistry Score: " << sv.getChem() << endl;
	cout << endl;

	cout << "##Set Chemistry Score Function##" << endl;
	double new_chem;
	cout << "Input New Chemistry Score: ";
	cin >> new_chem;
	sv.setChem(new_chem);
	cout << endl;

	cout << "##Calculate GPA Function##" << endl;
	cout << "GPA: " << sv.calculateGPA();
	cout << endl;

	cout << "##Grade Function##" << endl;
	double gpa = sv.calculateGPA();
	cout << "Grade " << sv.grade();
	cout << endl;

	return 0;
}