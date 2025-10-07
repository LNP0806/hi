#include "b02_lib.h"

int main() {
	QuanLyHinhHocPhang ql;
	ifstream file("hhp.txt");
	if (!file.is_open()) {
		cout << "Khong mo duoc file hhp.txt" << endl;
		return 1;
	}
	file >> ql;
	cout << ql << "***********************************" << endl;
	cout << "Tong so hinh moi loai: " << endl; ql.demSoHinhMoiLoai();
	cout << "***********************************" << endl;
	cout << "Tong dien tich: " << ql.tinhTongDienTich() << endl;
	cout << "Tong chu vi: " << ql.tinhTongChuVi() << endl;

	return 0;
}