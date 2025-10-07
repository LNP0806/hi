#include "ex52_lib.h"

Client::Client(const char* name, const char* ID)
{
	int len = strlen(name);
	_name = new char[len + 1];
	strcpy_s(_name, len + 1, name);

	len = strlen(ID);
	_ID = new char[len + 1];
	strcpy_s(_ID, len + 1, ID);
}

Client::Client(const Client& client)
{
	int len = strlen(client._name);
	_name = new char[len + 1];
	strcpy_s(_name, len + 1, client._name);

	len = strlen(client._ID);
	_ID = new char[len + 1];
	strcpy_s(_ID, len + 1, client._ID);
}

void Client::displayClient()
{
	cout << "Client Name: " << _name << endl;
	cout << "Client ID: " << _ID << endl;
}

Account::Account(const Client& client, const char* accountNumber, const float& balance) : _client(client)
{
	int len = strlen(accountNumber);
	_accountNumber = new char[len + 1];
	strcpy_s(_accountNumber, len + 1, accountNumber);

	_balance = balance;
}

Account::Account(const Account& account) : _client(account._client)
{
	int len = strlen(account._accountNumber);
	_accountNumber = new char[len + 1];
	strcpy_s(_accountNumber, len + 1, account._accountNumber);

	_balance = account._balance;
}

float Account::getBalance() const
{
	return _balance;
}

void Account::deposit(const float& amount)
{
	_balance += amount;
}

void Account::withdraw(const float& amount)
{
	if (amount > _balance) {
		cout << "Insufficient funds!" << endl;
	}
	else {
		_balance -= amount;
	}
}

void Account::displayAccount()
{
	_client.displayClient();
	cout << "Account Number: " << _accountNumber << endl;
	cout << "Balance: " << _balance << endl;
}

SavingAccount::SavingAccount(const Client& client, const char* accountNumber, const float& balance, const float& interestRate) : Account(client, accountNumber, balance)
{
	_interestRate = interestRate;
}

SavingAccount::SavingAccount(const SavingAccount& account) : Account(account)
{
	_interestRate = account._interestRate;
}

void SavingAccount::applyInterest()
{
	_balance += _balance * _interestRate;
}

void SavingAccount::displayAccount()
{
	Account::displayAccount();
	cout << "Interest Rate: " << _interestRate * 100 << "%" << endl;
}