#ifndef _LIB05_
#define _LIB05_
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
	
	SoNguyenLon operator-(const SoNguyenLon&);
	friend SoNguyenLon operator-(const int&, const SoNguyenLon&);
	SoNguyenLon operator+(const int&);
	SoNguyenLon operator=(const SoNguyenLon&);
	bool operator>(const SoNguyenLon&);
	friend ostream& operator<<(ostream&, const SoNguyenLon&);

	static SoNguyenLon SNLMax();
};
#endif // !_LIB05_
