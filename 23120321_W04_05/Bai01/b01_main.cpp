#include "b01_lib.h"

int main() {
	const int iN = 2;
	CString cs1("cs1_content");
	cout << cs1 << endl;
	cout << "cs1[" << iN << "] = " << cs1[iN] << endl;
	cs1[iN] = 'N';
	cout << cs1 << endl;
	system("pause");
	return 0;
}