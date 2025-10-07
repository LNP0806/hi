#include "ex26_lib.h"

int main() {
	Array a;

	cout << "##Input Function##" << endl;
	a.input();
	cout << endl;

	cout << "##Output Function##" << endl;
	cout << "Array: ";
	a.output();
	cout << endl;

	cout << "##Get Size Function##" << endl;
	cout << "Size: " << a.getSize() << endl;
	cout << endl;

	cout << "##Set Size Function##" << endl;
	int new_size;
	cout << "New Size: ";
	cin >> new_size;
	a.setSize(new_size);

	cout << "##Get Element Function##" << endl;
	int index_to_get;
	cout << "Input Index To Get: ";
	cin >> index_to_get;
	if (index_to_get > a.getSize() - 1 && index_to_get < 0) cout << "Invalid Index" << endl;
	else cout << "Element At Index: " << a.getElement(index_to_get) << endl;
	cout << endl;

	cout << "##Set Element Function##" << endl;
	int index_to_set;
	int new_int;
	cout << "Input Index To Set: ";
	cin >> index_to_set;
	if (index_to_set > a.getSize() - 1 && index_to_set < 0) cout << "Invalid Index" << endl;
	else 
	{
		cout << "Input New Int: ";
		cin >> new_int;
		a.setElement(index_to_set, new_int);
	}
	cout << endl;
	
	cout << "##Find Function##" << endl;
	int val;
	cout << "Input Value To Find: ";
	cin >> val;
	if (a.find(val) == -1) cout << "Not Found" << endl;
	else cout << "Value At " << a.find(val) << " Index" << endl;
	cout << endl;

	cout << "##Sort Function##" << endl;
	int sort_mode;
	cout << "Choose Sort Mode (0) For Ascending / (1) For Descending: ";
	cin >> sort_mode;
	a.sortArray(sort_mode);
	cout << "Sorted Array: ";
	a.output();

	cout << endl;
}