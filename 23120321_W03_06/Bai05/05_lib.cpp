#include "05_lib.h"

SoNguyenLon::SoNguyenLon() {
	_size = 1;
	_snl = new int[1];
	_snl[0] = 0;

	if (_snlMax == nullptr || *this > *_snlMax) {
		_snlMax = (this);
	}
}

SoNguyenLon::SoNguyenLon(const char* snl) {
	_size = strlen(snl);
	_snl = new int[_size];
	for (int i = 0; i < _size; i++) {
		_snl[i] = (int)(snl[i] - '0');
	}

	if (_snlMax == nullptr || *this > *_snlMax) {
		_snlMax = (this);
	}
}

SoNguyenLon::SoNguyenLon(const int& num, const int& size) {
	_size = size;
	_snl = new int[_size];
	for (int i = 0; i < _size; i++) {
		_snl[i] = num;
	}

	if (_snlMax == nullptr || *this > *_snlMax) {
		_snlMax = (this);
	}
}

SoNguyenLon::SoNguyenLon(const int& num) {
	int tmp = num;
	int a[100] = { -1, };
	int idx = 0;
	int cnt = 0;
	while (tmp != 0) {
		a[idx++] = tmp % 10;
		cnt++;
		tmp /= 10;
	}

	_size = cnt;
	_snl = new int[_size];
	for (int i = 0; i < _size; i++) {
		_snl[i] = a[--idx];
	}
}

SoNguyenLon SoNguyenLon::operator-(const SoNguyenLon& snl) {
	int nho = 0;
	SoNguyenLon tmp(0, _size);

	int idx = snl._size - 1;

	for (int i = _size - 1; i >= 0; i--) {
		if (idx >= 0) {
			tmp._snl[i] = _snl[i] - snl._snl[idx] - nho;
			if (tmp._snl[i] < 0) {
				tmp._snl[i] += 10;
				nho = 1;
			}
			else {
				nho = 0;
			}
			idx--;
		}
		else {
			tmp._snl[i] = _snl[i] - nho;
			if (tmp._snl[i] < 0) {
				tmp._snl[i] += 10;
				nho = 1;
			}
			else {
				nho = 0;
			}
		}
	}

	return tmp;
}

SoNguyenLon operator-(const int& num, const SoNguyenLon& snl) {
	SoNguyenLon tmp(num);
	return tmp - snl;
}

SoNguyenLon SoNguyenLon::operator+(const int& num) {
	int nho = 0;
	int tmp = num;
	int a[100] = { 0, };
	
	int idx = 0;
	int idxS = _size - 1;

	while (tmp != 0 || idxS >= 0) {
		if (tmp == 0) {
			a[idx++] = (_snl[idxS--] + nho) % 10;
			nho = (_snl[idxS + 1] + nho) / 10;
		}
		if (idxS < 0 && tmp != 0) {
			a[idx++] = (tmp % 10 + nho) % 10;
			nho = (tmp % 10 + nho) / 10;
		}
		else if (idxS >= 0 && tmp != 0) {
			a[idx++] = (tmp % 10 + _snl[idxS--] + nho) % 10;
			nho = (tmp % 10 + _snl[idxS + 1] + nho) / 10;
		}
		tmp /= 10;
	}


	if (nho != 0) {
		a[idx++] = nho;
	}

	SoNguyenLon tmpS(0, idx);
	for (int i = 0; i < idx; i++) {
		tmpS._snl[i] = a[idx - i - 1];
	}

	return tmpS;
}

SoNguyenLon SoNguyenLon::operator=(const SoNguyenLon& snl) {
	if (this == &snl) {
		return *this;
	}
	if (_size > 0) {
		delete[] _snl;
	}

	_size = snl._size;
	_snl = new int[_size];

	for (int i = 0; i < _size; i++) {
		_snl[i] = snl._snl[i];
	}

	if (_snlMax == nullptr || *this > *_snlMax) {
		_snlMax = (this);
	}

	return *this;
}

bool SoNguyenLon::operator>(const SoNguyenLon& snl) {
	if (_size > snl._size) {
		return true;
	}
	else if (_size < snl._size) {
		return false;
	}
	else {
		for (int i = 0; i < _size; i++) {
			if (_snl[i] > snl._snl[i]) {
				return true;
			}
			else if (_snl[i] < snl._snl[i]) {
				return false;
			}
		}
	}

	return false;
}

ostream& operator<<(ostream& os, const SoNguyenLon& snl) {
	for (int i = 0; i < snl._size; i++) {
		os << snl._snl[i];
	}

	return os;
}

SoNguyenLon SoNguyenLon::SNLMax() {
	return *_snlMax;
}