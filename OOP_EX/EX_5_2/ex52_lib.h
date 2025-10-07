#ifndef _LIB52_
#define _LIB52_
#include <iostream>
#include <cstring>

using namespace std;

class Client {
private:
	char* _name;
	char* _ID;
public:
	Client(const char*, const char*);
	Client(const Client&);

	void displayClient();
};

class Account {
protected:
	Client _client;
	char* _accountNumber;
	float _balance;
public:
	Account(const Client&, const char*, const float&);
	Account(const Account&);

	float getBalance() const;
	void deposit(const float&);
	void withdraw(const float&);
	void displayAccount();
};

class SavingAccount : public Account {
private:
	float _interestRate;
public:
	SavingAccount(const Client&, const char*, const float&, const float&);
	SavingAccount(const SavingAccount&);

	void applyInterest();
	void displayAccount();
};
#endif // !_LIB52_
