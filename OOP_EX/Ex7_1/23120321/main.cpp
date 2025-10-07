#include "lib.h"

using namespace std;

int main() 
{
    Company myCompany;

    int numEmployees;
    cout << "Enter number of employees: ";
    cin >> numEmployees;
    myCompany.setAmountEmployee(numEmployees);

    for (int i = 0; i < numEmployees; ++i) {
        int type;
        cout << "\nEnter employee type (1 = Manager, 2 = Engineer): ";
        cin >> type;

        if (type == 1) {
            Manager* m = new Manager();
            cout << "Enter information for Manager:\n";
            cin >> *m;
            myCompany.addEmployee(m);
        }
        else if (type == 2) {
            Engineer* e = new Engineer();
            cout << "Enter information for Engineer:\n";
            cin >> *e;
            myCompany.addEmployee(e);
        }
        else {
            cout << "Invalid type. Skipping...\n";
        }
    }

    cout << "\n--- List of Employees ---\n";
    myCompany.outputListEmployee();

    cout << "\n--- Each Employee Describes Work ---\n";
    myCompany.askDescribeWork();

    cout << "\n--- Each Employee Role ---\n";
    myCompany.identifyRole();

    myCompany.setSalaryTotalEmployee();

    float totalSalary = myCompany.calculateTotalSalary();
    cout << "\nTotal salary of all employees: " << fixed << setprecision(0) << totalSalary << "\n";

    return 0;
}
