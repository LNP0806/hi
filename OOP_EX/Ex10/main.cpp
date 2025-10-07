#include <iostream>
#include <sstream>

using namespace std;

class MyException : public exception
{
private:
	string _errorDescription;
	int _errorCode;
public:
	MyException(const int& errCode, const string& errDesc) : exception(BuildErrorMessage(errCode, errDesc))
	{
		_errorCode = errCode;
		_errorDescription = errDesc;
	}
	const string& GetErrorDescription() { return _errorDescription; }
	const int& GetErrorCode() { return _errorCode; }
private:
	static const char* BuildErrorMessage(const int& errCode, const string& errDesc)
	{
		ostringstream oss;
		oss << "Error Code: " << errCode << ", Error Description: " << errDesc;
		int len = strlen(oss.str().c_str());
		char* temp = new char[len + 1];
		strcpy_s(temp, len + 1, oss.str().c_str());
		return temp;
	}
};

double tinh(double x, double y)
{
	if (x == y)
	{
		throw MyException(1, "Divine by zero");
	}
	if (x < 0 || y < 0)
	{
		throw MyException(2, "Less than zero");
	}
	if (x > 100 || y > 100)
	{
		throw MyException(3, "Larger than hundred");
	}

	return x * y / (x - y);
}

int  main()
{
	double a, b;
	cin >> a >> b;
	try
	{
		cout << tinh(a, b);
	}
	catch (const MyException& me)
	{
		cout << "Custom error: " << me.what() << endl;
	}
	return 0;
}