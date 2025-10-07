#include <iostream>
#include <vector>

using namespace std;

bool isLarger(int a, int b) {
	return (a > b);
}

bool isSmaller(int a, int b) {
	return (a < b);
}

void sortArray(vector<int>& a, bool (*cmp) (int, int)) {
	int len = a.size();

	for (int i = 0; i < len - 1; i++) {
		for (int j = i + 1; j < len; j++) {
			if (cmp(a[i], a[j])) {
				swap(a[i], a[j]);
			}
		}
	}
}

vector<int> readArray() {
	int len = 0;
	vector<int> a;

	cout << "Input quantity of elements: ";
	cin >> len;

	cout << "Input elements: ";
	for (int i = 0; i < len; i++) {
		int tmp;

		cin >> tmp;
		a.push_back(tmp);
	}

	return a;
}

void printArray(vector<int> a) {
	int len = a.size();

	for (int i = 0; i < len; i++) {
		cout << a[i] << " ";
	}

	cout << endl;
}

int main() {
	vector<int> a = readArray();

	int sort_mode = 0;

	cout << "Sort array Ascending (0) or Descending (1): ";
	cin >> sort_mode;

	if (sort_mode == 0)
	{
		sortArray(a, isLarger);
		cout << "Sorted Array: ";
		printArray(a);
	}
	else
	{
		sortArray(a, isSmaller);
		cout << "Sorted Array: ";
		printArray(a);
	}

	return 0;
}