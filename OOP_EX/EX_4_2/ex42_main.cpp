#include "ex42_lib.h"

using namespace std;

int main() {
    Array arr1(5);
    cout << "Enter 5 elements for arr1: ";
    cin >> arr1;
    cout << "arr1: " << arr1 << endl;

    Array arr2(3);
    cout << "Enter 3 elements for arr: ";
    cin >> arr2;
    cout << "arr2: " << arr2 << endl;

    Array arrSum = arr1 + arr2;
    cout << "arr1 + arr2 = " << arrSum << endl;

    Array arrAssign(1);
    arrAssign = arr1;
    cout << "After assignment, arrAssign: " << arrAssign << endl;

    arr1 += arr2;
    cout << "arr1 += arr2 -> " << arr1 << endl;

    cout << "arr1[2] = " << arr1[2] << endl;

    int* ptr = arr1;
    cout << "First element of arr1 using int* conversion: " << ptr[0] << endl;

    return 0;
}
