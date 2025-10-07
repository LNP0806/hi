#include "Header.h"


int main() {
	int* a = NULL;
	int* b = NULL;
	int na = 0;
	int nb = 0;
	int nc = 0;
	int tmp = 0;
	int selection = 0;
	int* ptr = NULL;
	printMenu(selection);

	while (selection != 0) {
		switch (selection) {
		case 1: {
			system("cls");
			cout << "Your Selection: " << selection << endl;
			inputArray(a, na);
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 2: {
			system("cls");
			cout << "Your Selection: " << selection << endl;
			cout << "Array: ";
			printArray(a, na);
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 3: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL) {
				cout << "Please input array first!" << endl;
				cout << "Choose 1 to input array / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					inputArray(a, na);
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			cout << "The Max Number In Array: " << *(findMax(a, na)) << endl;
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 4: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL) {
				cout << "Please input array first!" << endl;
				cout << "Choose 1 to input array / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					inputArray(a, na);
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			cout << "The Copied Array: ";
			ptr = copyArray(a, na);
			printArray(ptr, na);
			delete[] ptr;
			ptr = NULL;
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 5: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL) {
				cout << "Please input array first!" << endl;
				cout << "Choose 1 to input array / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					inputArray(a, na);
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			int tmp = 0;
			int* cnt = &tmp;
			cout << "Number Of Evens In Array: " << *(countEvens(a, na, cnt)) << endl;
			cout << "Array of Evens: ";
			ptr = generateEvenArray(a, na, cnt);
			printArray(ptr, *(cnt));
			delete[] ptr;
			ptr = NULL;
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 6: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL) {
				cout << "Please input array first!" << endl;
				cout << "Choose 1 to input array / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					inputArray(a, na);
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			int largestSum = 0;
			int subarrayLength = 0;
			ptr = findLargestSumSubarray(a, na, largestSum, subarrayLength);
			cout << "Length of Subarray: " << subarrayLength << endl;
			cout << "Largest Sum Subarray: ";
			printArray(ptr, subarrayLength);
			delete[] ptr;
			ptr = NULL;
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 7: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL) {
				cout << "Please input array first!" << endl;
				cout << "Choose 1 to input array / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					inputArray(a, na);
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			int subarrayLength = 0;
			ptr = findLongestAscendingSubarray(a, na, subarrayLength);
			cout << "Longest Ascending Array: ";
			printArray(ptr, subarrayLength);
			delete[] ptr;
			ptr = NULL;
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 8: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL || b == NULL) {
				cout << "Please input array first!" << endl;
				cout << "Choose 1 to input array / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					if (a == NULL) {
						cout << "Input A array" << endl;
						inputArray(a, na);
					}
					if (b == NULL) {
						cout << "Input B array" << endl;
						inputArray(b, nb);
					}
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			swapArrays(a, b, na, nb);
			cout << "After Swap" << endl;
			cout << "A: ";
			printArray(a, na);
			cout << "B: ";
			printArray(b, nb);

			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 9: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL || b == NULL) {
				cout << "Please input array first!" << endl;
				cout << "Choose 1 to input array / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					if (a == NULL) {
						cout << "Input A array" << endl;
						inputArray(a, na);
					}
					if (b == NULL) {
						cout << "Input B array" << endl;
						inputArray(b, nb);
					}
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			ptr = concatenateTwoArrays(a, b, na, nb);
			cout << "New Array: ";
			printArray(ptr, na + nb);
			delete[] ptr;
			ptr = NULL;

			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 10: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL || b == NULL) {
				cout << "Please input array first!" << endl;
				cout << "Choose 1 to input array / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					if (a == NULL) {
						cout << "Input A array" << endl;
						inputArray(a, na);
					}
					if (b == NULL) {
						cout << "Input B array" << endl;
						inputArray(b, nb);
					}
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			ptr = mergeTwoArrays(a, b, na, nb, nc);
			cout << "After Merge: " << endl;
			printArray(ptr, nc);
			delete[] ptr;
			ptr = NULL;
			
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		}
	}
	
	system("cls");
	cout << "Progam has just finished!" << endl;

	if (a != NULL) {
		delete[] a;
		a = NULL;
	}

	if (b != NULL) {
		delete[] b;
		b = NULL;
	}
	
	if (ptr != NULL) {
		delete[] ptr;
		ptr = NULL;
	}

	return 0;
}