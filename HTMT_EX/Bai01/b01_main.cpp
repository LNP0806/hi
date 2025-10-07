#include <iostream>

using namespace std;

void dumpFloat(float* p) {
	//Ép kiểu con trỏ p sang kiểu unsigned int để truy xuất từng bit của biến float
    unsigned int val = *(unsigned int*)p;
	//Lấy bit đầu tiên của biến float
    unsigned int dau = val >> 31;
	//Lấy 8 bit tiếp theo của biến float
    unsigned int mu = (val >> 23) & 0xFF;
	//Lấy 23 bit cuối của biến float
    unsigned int tri = val & 0x7FFFFF;

    cout << dau << " ";

    for (int i = 7; i >= 0; i--) 
    {
        cout << ((mu >> i) & 1);
    }
    cout << " ";

    for (int i = 22; i >= 0; i--) 
    {
        cout << ((tri >> i) & 1);
    }
    cout << endl;
}

int main() {
    float val;

    cout << "Nhap so cham dong: ";
    cin >> val;
    cout << "Day nhi phan: ";

    dumpFloat(&val);

    return 0;
}