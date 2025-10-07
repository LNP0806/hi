#include "04_lib.h"

SoNguyenLon::SoNguyenLon() {
	_size = 1;
	_snl = new int[1];
	_snl[0] = 0;

	if (_snlMax == nullptr || this->isLarge(*_snlMax)) {
		_snlMax = (this);
	}
}

SoNguyenLon::SoNguyenLon(const char* snl) {
	_size = strlen(snl);
	_snl = new int[_size];
	for (int i = 0; i < _size; i++) {
		_snl[i] = (int)(snl[i] - '0');
	}

	if (_snlMax == nullptr || this->isLarge(*_snlMax)) {
		_snlMax = (this);
	}
}

SoNguyenLon::SoNguyenLon(const int& num, const int& size) {
	_size = size;
	_snl = new int[_size];
	for (int i = 0; i < _size; i++) {
		_snl[i] = num;
	}

	if (_snlMax == nullptr || this->isLarge(*_snlMax)) {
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

SoNguyenLon SoNguyenLon::Tru(const SoNguyenLon& snl) {
	int nho = 0;
	SoNguyenLon tmp(0, _size);

	int idx = snl._size - 1;

	for (int i = _size - 1; i >= 0; i--) {
		if (idx == -1 && nho == 1) {
			tmp._snl[i] = _snl[i] - nho;
			nho = 0;
		}
		if (idx == -1) {
			tmp._snl[i] = _snl[i];
			continue;
		}
		int tmp_res = _snl[i] - nho - snl._snl[idx--];
		if (tmp_res >= 0)
		{
			tmp._snl[i] = tmp_res;
			nho = 0;
		}
		else
		{
			tmp._snl[i] = tmp_res + 10;
			nho = 1;
		}
	}

	return tmp;
}

SoNguyenLon SoNguyenLon::HieuVoiHangSo(const int& num, const SoNguyenLon& snl) {
	SoNguyenLon tmp(num);
	return tmp.Tru(snl);
}

SoNguyenLon SoNguyenLon::Cong(const int& num) {
	SoNguyenLon tmp(num);
	int max_size, min_size;
	int a[100] = { 0, };
	int nho = 0;

	if (_size > tmp._size) {
		max_size = _size;
		min_size = tmp._size;

		for (int i = max_size - 1; i >= 0; i--) {
			if (min_size == 0 && nho == 1) {
				int tmp_res = _snl[i] + nho;
				if (tmp_res > 9) nho = 1;
				else nho = 0;
				a[i] = tmp_res % 10;
			}
			if (min_size == 0) {
				a[i] = _snl[i];
				continue;
			}

			int tmp_res = _snl[i] + nho + tmp._snl[min_size - 1];
			min_size--;
			if (tmp_res > 9) 
			{
				a[i] = tmp_res % 10;
				nho = 1;
			}
			else
			{
				a[i] = tmp_res;
				nho = 0;
			}
		}
	}
	else {
		max_size = tmp._size;
		min_size = _size;

		for (int i = max_size - 1; i >= 0; i--) {
			if (min_size == 0 && nho == 1) {
				int tmp_res = tmp._snl[i] + nho;
				if (tmp_res > 9) nho = 1;
				else nho = 0;
				a[i] = tmp_res % 10;
			}
			if (min_size == 0) {
				a[i] = tmp._snl[i];
				continue;
			}
			int tmp_res = tmp._snl[i] + nho + _snl[min_size - 1];
			min_size--;
			cout << min_size << endl;
			if (tmp_res > 9)
			{
				a[i] = tmp_res % 10;
				nho = 1;
			}
			else
			{
				a[i] = tmp_res;
				nho = 0;
			}
		}
	}

	if (nho == 1) 
	{
		a[max_size] = 1;
		max_size++;
	}

	SoNguyenLon res(0, max_size);
	for (int i = 0; i < res._size; i++) {
		res._snl[i] = a[i];
	}

	return res;
}

bool SoNguyenLon::isLarge(const SoNguyenLon& snl) {
	if (_size > snl._size) return true;
	if (_size < snl._size) return false;

	for (int i = 0; i < _size; i++) {
		if (_snl[i] > snl._snl[i]) return true;
		if (_snl[i] < snl._snl[i]) return false;
	}

	return false;
}

SoNguyenLon SoNguyenLon::SNLMax() {
	return *_snlMax;
}

void SoNguyenLon::In(ostream& os) {
	for (int i = 0; i < _size; i++) {
		os << _snl[i];
	}
}