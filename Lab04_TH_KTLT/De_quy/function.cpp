#include "lib.h"

ll sumSequence(ll n) {
	if (n == 0) {
		return 0;
	}
	return n + sumSequence(n - 1);
}

ll factorial(ll n) {
	if (n <= 1) {
		return 1;
	}
	return n * factorial(n - 1);
}

ll power(ll x, ll n) {
	if (n < 1) {
		return 1;
	}
	return x * power(x, n - 1);
}

int countDigits(int n) {
	static int cnt = 0;
	if (n == 0) {
		return cnt;
	}
	cnt++;
	return countDigits(n / 10);
}

int countODigits(int n) {
	static int cnt = 0;
	if (n == 0) {
		return cnt;
	}
	if (n % 2 != 0) {
		cnt++;
	}
	return countODigits(n / 10);
}

bool isEvenDigits(int n) {
	if (n == 0) {
		return true;
	}
	if ((n % 10) % 2 != 0) {
		return false;
	}
	return isEvenDigits(n / 10);
}

int GCD(int a, int b) {
	if (a % b == 0) {
		return b;
	}
	return GCD(b, a - ((a / b) * b));
}

int LCM(int a, int b) {
	return (a * b) / GCD(a, b);
}

int reverseNumber(int n) {
	static int re_num = 0;
	if (n == 0) {
		return 0;
	}
	re_num = re_num * 10 + n % 10;
	reverseNumber(n / 10);
	return re_num;
}

void binaryValue(int n) {
	if (n == 0) {
		return;
	}
	binaryValue(n / 2);
	if (n % 2 == 0) {
		cout << 0;
	}
	else {
		cout << 1;
	}
	return;
}

ll fibonacci(ll n) {
	if (n == 0) {
		return 0;
	}
	if (n == 1) {
		return 1;
	}
	return fibonacci(n - 1) + fibonacci(n - 2);
}

bool isPallinrome(char* s, int left, int right) {
	if (right - left < 1) {
		return true;
	}
	if (s[left] != s[right]) {
		return false;
	}
	return isPallinrome(s, left + 1, right - 1);
}

int used[100] = { 0, };
char X[100];
void print(int n) {
	for (int i = 0; i < n; i++) {
		cout << X[i];
	}
	cout << endl;
}

void stringPermutation(char* s, int i, int n) {
	for (int j = 0; j < n; j++) {
		if (!used[j]) {
			X[i] = s[j];
			used[j] = 1;
			if (i == n - 1) {
				print(n);
			}
			else {
				stringPermutation(s, i + 1, n);
			}
			used[j] = 0;
		}
	}
}

void printMenu(int& n) {
	cout << "\tMENU" << endl;
	cout << "0. Ket thuc" << endl;
	cout << "1. Tinh tong" << endl;
	cout << "2. Giai thua" << endl;
	cout << "3. Luy thua" << endl;
	cout << "4. Dem chu so" << endl;
	cout << "5. Dem chu so le" << endl;
	cout << "6. Kiem tra toan so chan" << endl;
	cout << "7. Tim UCLN va BCNN" << endl;
	cout << "8. Dao nguoc" << endl;
	cout << "9. Nhi phan" << endl;
	cout << "10. Fibonacci" << endl;
	cout << "11. Doi xung" << endl;
	cout << "12. Hoan vi" << endl;
	cout << "Lua chon: ";
	cin >> n;
	cin.ignore();
}

void process() {
	int n = 0;
	int x = 0;
	int a = 0;
	int b = 0;
	int choice = 0;
	printMenu(choice);
	while (true) {
		switch (choice) {
		case 0: {
			system("cls");
			return;
		}
		case 1: {
			system("cls");
			cout << "Input n: ";
			cin >> n;
			cout << "S(n) = " << sumSequence(n) << endl;
			system("pause");
			break;
		}
		case 2: {
			system("cls");
			cout << "Input n: ";
			cin >> n;
			cout << "n! = " << factorial(n) << endl;
			system("pause");
			break;
		}
		case 3: {
			system("cls");
			cout << "Input x: ";
			cin >> x;
			cout << "Input n: ";
			cin >> n;
			cout << "x^n = " << power(x, n) << endl;
			system("pause");
			break;
		}
		case 4: {
			system("cls");
			cout << "Input n: ";
			cin >> n;
			cout << countDigits(n) << " digits" << endl;
			system("pause");
			break;
		}
		case 5: {
			system("cls");
			cout << "Input n: ";
			cin >> n;
			cout << countODigits(n) << " odd digits" << endl;
			system("pause");
			break;
		}
		case 6: {
			system("cls");
			cout << "Input n: ";
			cin >> n;
			cout << "All digits are even: ";
			if (!isEvenDigits(n)) {
				cout << "false" << endl;
			}
			else {
				cout << "true" << endl;
			}
			system("pause");
			break;
		}
		case 7: {
			system("cls");
			cout << "Input a: ";
			cin >> a;
			cout << "Input b: ";
			cin >> b;
			cout << "GCD = " << GCD(a, b) << endl;
			cout << "LCM = " << LCM(a, b) << endl;
			system("pause");
			break;
		}
		case 8: {
			system("cls");
			cout << "Input n: ";
			cin >> n;
			cout << "Reverse number: " << reverseNumber(n) << endl;
			system("pause");
			break;
		}
		case 9: {
			system("cls");
			cout << "Input n: ";
			cin >> n;
			cout << "Binary value: ";
			binaryValue(n);
			cout << endl;
			system("pause");
			break;
		}
		case 10: {
			system("cls");
			cout << "Input n: ";
			cin >> n;
			cout << "Fibonacci " << n << "th: " << fibonacci(n) << endl;
			system("pause");
			break;
		}
		case 11: {
			system("cls");
			cout << "Input s: ";
			char tmp[100]{};
			cin.getline(tmp, 100);
			char* s = new char[strlen(tmp) + 1];
			strcpy(s, tmp);
			if (!isPallinrome(s, 0, strlen(s) - 1)) {
				cout << "String is not pallinrome" << endl;
			}
			else {
				cout << "String is pallinrome" << endl;
			}
			delete s;
			s = nullptr;
			system("pause");
			break;
		}
		case 12: {
			system("cls");
			cout << "Input s: ";
			char tmp[100]{};
			cin.getline(tmp, 100);
			char* s = new char[strlen(tmp) + 1];
			strcpy(s, tmp);
			stringPermutation(s, 0, strlen(s));
			delete s;
			s = nullptr;
			system("pause");
			break;
		}
		}
		system("cls");
		printMenu(choice);
	}
}