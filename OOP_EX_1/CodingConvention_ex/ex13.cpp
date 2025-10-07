#include <iostream>
#include <vector>
#include <string>

using namespace std;

template <typename T>

bool isLarger(T a, T b) {
	return (a > b);
}

template <typename T>

bool isSmaller(T a, T b) {
	return (a < b);
}

template <typename T>

void sortArray(vector<T> &a, bool (*cmp) (T, T)) {
	int len = a.size();

	for (int i = 0; i < len - 1; i++) {
		for (int j = i + 1; j < len; j++) {
			if (cmp(a[i], a[j])) {
				swap(a[i], a[j]);
			}
		}
	}
}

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

	//Cho người dùng chọn chế độ sắp xếp
	int sort_mode = 0;

	cout << "Sort array Ascending (0) or Descending (1): ";
	cin >> sort_mode;

	//Kiểm tra là mảng số hay mảng ký tự
	//Nếu là mảng số thì lưu dữu liệu vào vector<double>
	if (isAllNumbers(s))
	{
		vector<double> a;

		for (int i = 0; i < n; i++) {
			double tmp = stof(s[i]);
			a.push_back(tmp);
		}

		if (sort_mode != 0) 
		{
			sortArray(a, isSmaller);
			cout << "Sorted Array: ";
			printArray(a);
		}
		else
		{
			sortArray(a, isLarger);
			cout << "Sorted Array: ";
			printArray(a);
		}
	}
	//Nếu là mảng ký tự thì vẫn dùng vector<string>
	else
	{
		if (sort_mode != 0)
		{
			sortArray(s, isSmaller);
			cout << "Sorted Array: ";
			printArray(s);
		}
		else
		{
			sortArray(s, isLarger);
			cout << "Sorted Array: ";
			printArray(s);
		}
	}

	return 0;
}