#include "my_lib.h"

int main() {
	int** a = NULL;
	int** b = NULL;
	int* c = NULL;
	int* d = NULL;
	int nc = 0;
	int nd = 0;
	int ma = 0;
	int na = 0;
	int mb = 0;
	int nb = 0;
	int m_sub = 0;
	int n_sub = 0;
	int first = 0;
	int second = 0;
	int selection = 0;
	int tmp = 0;
	int** ptr = NULL;

	printMenu(selection);

	while (selection != 0) {
		switch (selection) {
		case 1: {
			system("cls");
			cout << "Your Selection: " << selection << endl;
			generateRandomMatrix(a, ma, na);
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 2: {
			system("cls");
			cout << "Your Selection: " << selection << endl;
			cout << "Matrix: " << endl;
			printMatrix(a, ma, na);
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 3: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (c == NULL || d == NULL) {
				cout << "Please input matrix first!" << endl;
				cout << "Choose 1 to generate matrix / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					if (a == NULL) {
						cout << "Input A matrix" << endl;
						inputArray(c, nc);
					}
					if (b == NULL) {
						cout << "Input B matrix" << endl;
						inputArray(d, nd);
					}
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			ptr = calculateProductMatrix(c, d, nc, nd);
			printMatrix(ptr, nc, nd);
			for (int i = 0; i < nc; i++) {
				delete[] * (ptr + i);
			}
			delete[] ptr;
			ptr = NULL;

			if (a != NULL) {
				for (int i = 0; i < ma; i++) {
					delete[] * (a + i);
				}
				delete[] a;
				a = NULL;
			}

			if (c != NULL) {
				delete[] c;
			}
			if (d != NULL) {
				delete[] d;
			}
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 4: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL) {
				cout << "Please input matrix first!" << endl;
				cout << "Choose 1 to generate matrix / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					generateRandomMatrix(a, ma, na);
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			cout << "1. Swap Rows" << endl;
			cout << "2. Swap Columns" << endl;
			cout << "Choose: ";
			cin >> tmp;
			if (tmp == 1) {
				system("cls");
				cout << "Input Two Rows to swap: ";
				cin >> first >> second;
				cout << "Before:" << endl;
				printMatrix(a, ma, na);
				swapRows(a, first, second);
			}
			else {
				system("cls");
				cout << "Input Two Columns to swap: ";
				cin >> first >> second;
				cout << "Before:" << endl;
				printMatrix(a, ma, na);
				swapColumns(a, first, second, ma);
			}
			cout << "After:" << endl;
			printMatrix(a, ma, na);
			for (int i = 0; i < ma; i++) {
				delete[] * (a + i);
			}
			delete[] a;
			a = NULL;
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 5: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL) {
				cout << "Please input matrix first!" << endl;
				cout << "Choose 1 to generate matrix / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					generateRandomMatrix(a, ma, na);
				}
				else break;
			}
			cout << "Before:" << endl;
			printMatrix(a, ma, na);
			cout << "After:" << endl;
			ptr = transposeMatrix(a, ma, na);
			printMatrix(ptr, na, ma);
			for (int i = 0; i < na; i++) {
				delete[] * (ptr + i);
			}
			delete[] ptr;
			ptr = NULL;

			if (a != NULL) {
				for (int i = 0; i < ma; i++) {
					delete[] * (a + i);
				}
				delete[] a;
				a = NULL;
			}
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 6: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL || b == NULL) {
				cout << "Please input matrix first!" << endl;
				cout << "Choose 1 to generate matrix / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					if (a == NULL) {
						cout << "Input A Matrix" << endl;
						generateRandomMatrix(a, ma, na);
					}
					if (b == NULL) {
						cout << "Input B Matrix" << endl;
						generateRandomMatrix(b, mb, nb);
					}
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			cout << "1. By Row" << endl;
			cout << "2. By Columns" << endl;
			cout << "Choose: ";
			cin >> tmp;
			if (tmp == 1) {
				system("cls");
				cout << "Your Selection: " << selection << endl;
				ptr = concatenateMatricesByRow(a, b, ma, na);
				nc = ma;
				cout << "Matrix A:" << endl;
				printMatrix(a, ma, na);
				cout << "Matrix B:" << endl;
				printMatrix(b, mb, nb);
				cout << "After concatenate:" << endl;
				printMatrix(ptr, ma, 2 * na);
			}
			else {
				system("cls");
				cout << "Your Selection: " << selection << endl;
				nc = 2 * ma;
				ptr = concatenateMatricesByCol(a, b, ma, na);
				cout << "Matrix A:" << endl;
				printMatrix(a, ma, na);
				cout << "Matrix B:" << endl;
				printMatrix(b, mb, nb);
				cout << "After concatenate:" << endl;
				printMatrix(ptr, 2 * ma, na);
			}
			for (int i = 0; i < nc; i++) {
				delete[] * (ptr + i);
			}
			delete[] ptr;
			ptr = NULL;

			if (a != NULL) {
				for (int i = 0; i < ma; i++) {
					delete[] * (a + i);
				}
				delete[] a;
				a = NULL;
			}
			if (b != NULL) {
				for (int i = 0; i < mb; i++) {
					delete[] * (b + i);
				}
				delete[] b;
				b = NULL;
			}
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 7: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL || b == NULL) {
				cout << "Please input matrix first!" << endl;
				cout << "Choose 1 to generate matrix / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					if (a == NULL) {
						cout << "Input A Matrix" << endl;
						generateRandomMatrix(a, ma, na);
					}
					if (b == NULL) {
						cout << "Input B Matrix" << endl;
						generateRandomMatrix(b, mb, nb);
					}
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			ptr = multiplyMatrices(a, b, ma, na, mb, nb);
			printMatrix(ptr, ma, nb);
			for (int i = 0; i < nc; i++) {
				delete[] * (ptr + i);
			}
			delete[] ptr;
			ptr = NULL;

			if (a != NULL) {
				for (int i = 0; i < ma; i++) {
					delete[] * (a + i);
				}
				delete[] a;
				a = NULL;
			}

			if (b != NULL) {
				for (int i = 0; i < mb; i++) {
					delete[] * (b + i);
				}
				delete[] b;
				b = NULL;
			}
			system("pause");
			system("cls");
			printMenu(selection);
			break;
		}
		case 8: {
			system("cls");
			cout << "Your Selection: " << selection << endl;

			if (a == NULL) {
				cout << "Please input matrix first!" << endl;
				cout << "Choose 1 to generate matrix / 0 to end!" << endl;
				cin >> tmp;
				if (tmp == 1) {
					system("cls");
					cout << "Your Selection: " << selection << endl;
					inputMatrix(a, ma, na);
				}
				else break;
			}

			system("cls");
			cout << "Your Selection: " << selection << endl;

			ptr = findLargestSubmatrix(a, ma, na, m_sub, n_sub);
			printMatrix(ptr, m_sub, n_sub);
			for (int i = 0; i < m_sub; i++) {
				delete[] * (ptr + i);
			}
			delete[] ptr;
			ptr = NULL;

			if (a != NULL) {
				for (int i = 0; i < ma; i++) {
					delete[] * (a + i);
				}
				delete[] a;
				a = NULL;
			}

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
		for (int i = 0; i < ma; i++) {
			delete[] * (a + i);
		}
		delete[] a;
		a = NULL;
	}

	if (b != NULL) {
		for (int i = 0; i < mb; i++) {
			delete[] * (b + i);
		}
		delete[] b;
		b = NULL;
	}
	return 0;
}