#ifndef _04LIB_
#define _04LIB_
#include <iostream>
#include <cstring>

using namespace std;

class SoNguyenLon {
private:
	int _size;
	int* _snl;
	static SoNguyenLon* _snlMax;
public:
	SoNguyenLon();
	SoNguyenLon(const char*);
	SoNguyenLon(const int&, const int&);
	SoNguyenLon(const int&);
	SoNguyenLon Tru(const SoNguyenLon&);
	static SoNguyenLon HieuVoiHangSo(const int&, const SoNguyenLon&);
	SoNguyenLon Cong(const int&);
	void In(ostream&);
	bool isLarge(const SoNguyenLon&);
	static SoNguyenLon SNLMax();
};
#endif // !_04LIB_
