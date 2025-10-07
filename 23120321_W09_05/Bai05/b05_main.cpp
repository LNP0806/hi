#include "b05_lib.h"

int main()
{
	ODia* od = new ODia("C");

	FileSystem* fs = new ThuMuc("Bai tap");
	((ThuMuc*)fs)->ThemFile(new TapTin("BT1.doc", 123456));

	ThuMuc* tm = new ThuMuc("Bai tap C");
	tm->ThemFile(new TapTin("BT2.doc", 1280));
	((ThuMuc*)fs)->ThemFile(tm);
	((ThuMuc*)fs)->ThemFile(new TapTin("BT2.xls", 23456));

	ThuMuc* tm2 = new ThuMuc("Ly thuyet");
	tm2->ThemFile(new TapTin("Ch1.doc", 34567));

	od->ThemFile(fs);
	od->ThemFile(tm2);

	cout << *od << endl;

	cout << "So tap tin trong [";
	fs->XuatTen(cout);
	cout << "]: " << ((ThuMuc*)fs)->DemTapTin() << endl;

	cout << "So thu muc trong [";
	fs->XuatTen(cout);
	cout << "]: " << ((ThuMuc*)fs)->DemThuMuc() << endl;

	system("pause");
	return 0;
}