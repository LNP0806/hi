#include "b01_lib.h"

int main() {
	CongTy cong_ty;
	ifstream file("input.txt");
	if (!file.is_open()) {
		cerr << "Khong mo duoc file input.txt" << endl;
		return 1;
	}
	file >> cong_ty;
	cout << "Danh sach nhan vien xuat sac:" << endl;
	cong_ty.XuatDSNVXS(cout);

	return 0;
}