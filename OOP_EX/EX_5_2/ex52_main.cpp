#include "ex52_lib.h"

int main() {
    // Tạo tài khoản thường
    Client client1("Alice", "001");
    Account acc1(client1, "ACC001", 500.0f);
    acc1.displayAccount();
    cout << "---------------------" << endl;

    // Thực hiện giao dịch
    cout << "After deposit of 200:" << endl;
    acc1.deposit(200.0f);
    acc1.displayAccount();
    cout << "---------------------" << endl;


    cout << "After withdraw of 100:" << endl;
    acc1.withdraw(100.0f);
    acc1.displayAccount();
    cout << "---------------------" << endl;

    cout << "After withdrawal of 700:" << endl;
    acc1.withdraw(700.0f);
    acc1.displayAccount();
    cout << "---------------------" << endl;

    // Tạo tài khoản tiết kiệm
	Client client2("Bob", "002");
    SavingAccount savingAcc(client2, "SAV002", 1000.0f, 0.05f);
    savingAcc.displayAccount();
    cout << "---------------------" << endl;

    // Áp dụng lãi suất
    cout << "After applying interest:" << endl;
    savingAcc.applyInterest();
    savingAcc.displayAccount();
    cout << "---------------------" << endl;

    return 0;
}