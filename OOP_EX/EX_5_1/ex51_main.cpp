#include "ex51_lib.h"

int main()
{
	// use Student
	Address adr1("Ly Thuong Kiet", "Di An", "Binh Duong");
	Student student1("Alice", 101, 3.8, adr1);
	char grade1 = student1.getGrade();
	student1.displayInfo();
	cout << endl;

	// use ExchangeStudent
	Address adr2("Nguyen Van Cu", "Ho Chi Minh", "5");
	ExchangeStudent student2("Liam", 202, 3.9, adr2, "Germany", 6);
	char grade2 = student2.getGrade();
	student2.setDuration(9);
	student2.displayInfo();
	cout << endl;

	return 0;
}