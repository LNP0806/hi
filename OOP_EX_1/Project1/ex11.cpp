#include <iostream>
#include <vector>
#include <string>

using namespace std;

template <typename T>

void printArray(vector<T> a) {
	int len = a.size();

	for (int i = 0; i < len; i++) {
		cout << a[i] << " ";
	}

	cout << endl;
}

bool isNumber(string s) {
	int len = s.size();

	if (!isdigit(s[0]) && s[0] != '-')
	{
		return false;
	}

	for (int i = 1; i < len; i++) {
		if (!isdigit(s[i]) && s[i] != '.')
		{
			return false;
		}
	}

	return true;
}

bool isAllNumbers(vector<string> s) {
	int len = s.size();

	for (int i = 0; i < len; i++) {
		if (!isNumber(s[i]))
		{
			return false;
		}
	}

	return true;
}

template <typename T>

//Mặc định sắp xếp tăng dần
void sortArray(vector<T>& a) {
	int len = a.size();

	for (int i = 0; i < len - 1; i++) {
		for (int j = i + 1; j < len; j++) {
			if (a[i] > a[j]) {
				swap(a[i], a[j]);
			}
		}
	}
}

int main() {
	vector<string> s;
	int n;

	cout << "Input quantity of elements: ";
	cin >> n;

	//Nhập vào dữ liệu bằng vector<string>
	cout << "Input elements: ";
	for (int i = 0; i < n; i++) {
		string tmp;
		cin >> tmp;
		s.push_back(tmp);
	}

	//Kiểm tra là mảng số hay mảng ký tự
	//Nếu là mảng số thì lưu qua vector<double>
	if (isAllNumbers(s))
	{
		//Lưu vào vector<double> để chỉ so sánh số với nhau
		vector<double> a;

		for (int i = 0; i < n; i++) {
			double tmp = stof(s[i]);
			a.push_back(tmp);
		}

		sortArray(a);
		cout << "Sorted Array: ";
		printArray(a);
	}
	//Nếu là mảng ký tự thì vẫn dùng vector<string>
	else
	{
		sortArray(s);
		cout << "Sorted Array: ";
		printArray(s);
	}

	return 0;
}
