#include <iostream>
#define ull unsigned long long

using namespace std;

template<class T>
struct Node {
	T info;
	Node* pNext;
};

template<class T>
class LinkedList {
private:
	Node<T>* pHead;
	Node<T>* pTail;
	int _n;
	static Node<T>* CreateNode(const T&);
public:
	LinkedList();
	LinkedList(const LinkedList<T>&);
	~LinkedList();

	Node<T>* AddHead(const T&);
	Node<T>* AddTail(const T&);
	Node<T>* RemoveHead();
	Node<T>* RemoveTail();

	int GetSize() const { return _n; };

	T& operator[](const int&) const;

	template<class T>
	friend ostream& operator<<(ostream&, const LinkedList<T>&);
};

class SoNguyenLon {
private:
	int _size;
	LinkedList<int> _snl;
	static SoNguyenLon* _snlMax;
public:
	SoNguyenLon();
	SoNguyenLon(const SoNguyenLon&);
	SoNguyenLon(const int&, const int&);
	SoNguyenLon(const ull&);
	~SoNguyenLon();

	SoNguyenLon operator-(const SoNguyenLon&);
	friend SoNguyenLon operator-(const ull&, const SoNguyenLon&);
	SoNguyenLon operator+(const SoNguyenLon&);
	SoNguyenLon operator+(const ull&);
	SoNguyenLon operator*(const SoNguyenLon&) const;
	SoNguyenLon operator*(const int&) const;
	SoNguyenLon operator=(const SoNguyenLon&);
	bool operator>(const SoNguyenLon&) const;
	bool operator==(const SoNguyenLon&) const;
	friend ostream& operator<<(ostream&, const SoNguyenLon&);

	void updateMax();
	static SoNguyenLon SNLMax();
};

template<class T>
LinkedList<T>::LinkedList() {
	pHead = pTail = nullptr;
	_n = 0;
}

template<class T>
LinkedList<T>::LinkedList(const LinkedList<T>& other) {
	pHead = pTail = nullptr;
	_n = 0;
	Node<T>* pTemp = other.pHead;
	while (pTemp != nullptr) {
		AddTail(pTemp->info);
		pTemp = pTemp->pNext;
	}
}

template<class T>
LinkedList<T>::~LinkedList() {
	_n = 0;
	Node<T>* pTemp = nullptr;
	while (pHead != nullptr) {
		pTemp = pHead;
		pHead = pHead->pNext;
		delete pTemp;
	}
}

template<class T>
Node<T>* LinkedList<T>::CreateNode(const T& val) {
	Node<T>* pNew = new Node<T>;
	pNew->info = val;
	pNew->pNext = nullptr;
	return pNew;
}

template<class T>
Node<T>* LinkedList<T>::AddHead(const T& val) {
	Node<T>* pNew = CreateNode(val);
	if (pHead == nullptr) {
		pHead = pTail = pNew;
	}
	else {
		pNew->pNext = pHead;
		pHead = pNew;
	}
	_n++;
	return pNew;
}

template<class T>
Node<T>* LinkedList<T>::AddTail(const T& val) {
	Node<T>* pNew = CreateNode(val);
	if (pHead == nullptr) {
		pHead = pTail = pNew;
	}
	else {
		pTail->pNext = pNew;
		pTail = pNew;
	}
	_n++;
	return pNew;
}

template<class T>
Node<T>* LinkedList<T>::RemoveHead() {
	if (pHead == nullptr) return nullptr;
	Node<T>* pTemp = pHead;
	pHead = pHead->pNext;
	if (pHead == nullptr) pTail = nullptr;
	_n--;
	return pTemp;
}

template<class T>
Node<T>* LinkedList<T>::RemoveTail() {
	if (pHead == nullptr) return nullptr;
	Node<T>* pTemp = pHead;
	Node<T>* pPrev = nullptr;
	while (pTemp->pNext != nullptr) {
		pPrev = pTemp;
		pTemp = pTemp->pNext;
	}
	if (pPrev != nullptr) {
		pPrev->pNext = nullptr;
		pTail = pPrev;
	}
	else {
		pHead = pTail = nullptr;
	}
	_n--;
	return pTemp;
}

template<class T>
T& LinkedList<T>::operator[](const int& index) const {
	if (index < 0 || index >= _n) throw out_of_range("Out of range!");
	Node<T>* pTemp = pHead;
	for (int i = 0; i < index; i++) {
		pTemp = pTemp->pNext;
	}
	return pTemp->info;
}

template<class T>
ostream& operator<<(ostream& os, const LinkedList<T>& ll) {
	Node<T>* pTemp = ll.pHead;
	while (pTemp != nullptr) {
		os << pTemp->info << ", ";
		pTemp = pTemp->pNext;
	}
	return os;
}

SoNguyenLon::SoNguyenLon() {
	_size = 1;
	_snl = LinkedList<int>();
	_snl.AddHead(0);
}

SoNguyenLon::SoNguyenLon(const SoNguyenLon& snl) : _size(snl._size), _snl(snl._snl) {}

bool SoNguyenLon::operator>(const SoNguyenLon& snl) const {
	if (_size > snl._size) return true;
	if (_size < snl._size) return false;

	for (int i = 0; i < _size; i++) {
		if (_snl[i] > snl._snl[i]) return true;
		if (_snl[i] < snl._snl[i]) return false;
	}
	return false;
}

bool SoNguyenLon::operator==(const SoNguyenLon& snl) const {
	if (_size != snl._size) return false;

	for (int i = 0; i < _size; i++) {
		if (_snl[i] != snl._snl[i]) return false;
	}
	return true;
}

void SoNguyenLon::updateMax() {
	if (_snlMax == nullptr || *this > *_snlMax) {
		SoNguyenLon* newMax = new SoNguyenLon(*this);

		if (!newMax) return;

		SoNguyenLon* oldMax = _snlMax;
		_snlMax = newMax;

		if (oldMax && oldMax != this) {
			delete oldMax;
		}
	}
}

SoNguyenLon SoNguyenLon::operator=(const SoNguyenLon& snl) {
	if (this == &snl) return *this;

	_size = snl._size;
	_snl = LinkedList<int>();

	for (int i = 0; i < _size; i++) {
		_snl.AddTail(snl._snl[i]);
	}

	updateMax();

	return *this;
}

SoNguyenLon::SoNguyenLon(const ull& val) {
	_size = 0;
	_snl = LinkedList<int>();
	ull temp = val;
	if (val == 0) {
		_snl.AddHead(0);
		_size = 1;
		return;
	}
	while (temp > 0) {
		int tmp = temp % 10;
		temp /= 10;
		_snl.AddHead(tmp);
		_size++;
	}
	updateMax();
}

SoNguyenLon::SoNguyenLon(const int& num, const int& b) {
	_size = b;
	_snl = LinkedList<int>();
	for (int i = 0; i < b; i++) {
		_snl.AddHead(num);
	}
	updateMax();
}

SoNguyenLon::~SoNguyenLon() {
	_size = 0;
	if (_snlMax == this) {
		delete _snlMax;
		_snlMax = nullptr;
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

SoNguyenLon operator-(const ull& num, const SoNguyenLon& snl) {
	SoNguyenLon tmp(num);
	return tmp - snl;
}

SoNguyenLon SoNguyenLon::operator+(const SoNguyenLon& snl) {
	SoNguyenLon res;
	int nho = 0;
	int i = _size - 1;
	int j = snl._size - 1;

	while (i >= 0 || j >= 0 || nho > 0) {
		int n1 = (i >= 0) ? _snl[i--] : 0;
		int n2 = (j >= 0) ? snl._snl[j--] : 0;

		int sum = n1 + n2 + nho;
		res._snl.AddHead(sum % 10);
		nho = sum / 10;
	}

	res._snl.RemoveTail();
	res._size = res._snl.GetSize();

	return res;
}

SoNguyenLon SoNguyenLon::operator+(const ull& num) {
	int nho = 0;
	ull tmp = num;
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

SoNguyenLon SoNguyenLon::operator*(const int& num) const {
	int nho = 0;
	SoNguyenLon res(0);

	if (num == 0) {
		res._snl.AddHead(0);
		res._size = 1;
		return res;
	}

	for (int i = _size - 1; i >= 0; i--) {
		res._snl.AddHead((_snl[i] * num + nho) % 10);
		nho = (_snl[i] * num + nho) / 10;
	}
	res._size = _size;
	while (nho != 0) {
		res._snl.AddHead(nho % 10);
		nho /= 10;
		res._size++;
	}

	return res;
}

SoNguyenLon SoNguyenLon::operator*(const SoNguyenLon& snl) const {
	SoNguyenLon res;

	if (*this == SoNguyenLon(0) || snl == SoNguyenLon(0)) {
		res._snl.AddHead(0);
		res._size = 1;
		return res;
	}

	for (int i = snl._size - 1; i >= 0; i--) {
		SoNguyenLon tmp = *this * snl._snl[i];
		int add = snl._size - 1 - i;

		for (int j = 0; j < add; j++) {
			tmp._snl.AddTail(0);
			tmp._size++;
		}
		
		res = res + tmp;
	}

	return res;
}

ostream& operator<<(ostream& os, const SoNguyenLon& snl) {
	for (int i = 0; i < snl._size; i++) {
		os << snl._snl[i];
	}
	return os;
}

SoNguyenLon SoNguyenLon::SNLMax() {
	if (_snlMax == nullptr) {
		return SoNguyenLon();
	}
	return *_snlMax;
}

SoNguyenLon* SoNguyenLon::_snlMax = nullptr;

int main() {
	SoNguyenLon snl1;
	SoNguyenLon snl2(44667733);
	SoNguyenLon snl3(5, 9);
	SoNguyenLon snl4(7, 30);

	SoNguyenLon snl5 = snl3 - snl2;
	SoNguyenLon snl6 = 1098765432 - snl2;
	SoNguyenLon snl7 = snl4 - snl3 + 123456789;
	SoNguyenLon snl8 = snl2 * snl3;

	cout << snl1 << endl << snl2 << endl << snl3 << endl;
	cout << snl4 << endl << snl5 << endl << snl6 << endl;
	cout << snl7 << endl << snl8 << endl;

	cout << "SoNguyenLon Max: " << endl;
	cout << SoNguyenLon::SNLMax() << endl;
	system("pause");

	return 0;
}