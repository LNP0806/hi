#include <iostream>
#include <cmath>

using namespace std;

template <typename T>
class vector {
private:
	T* _data;
	int _size;
	int _capacity;

	void resize(int new_capacity) {
		T* new_data = new T[new_capacity];
		for (int i = 0; i < _size; ++i) {
			new_data[i] = move(_data[i]);
		}
		delete[] _data;
		_data = new_data;
		_capacity = new_capacity;
	}

public:
	using iterator = T*;
	using const_iterator = const T*;

	vector() : _data(nullptr), _size(0), _capacity(0) {}

	vector(const vector& v) : _size(v._size), _capacity(v._capacity) {
		_data = new T[_capacity];
		for (size_t i = 0; i < _size; ++i) {
			_data[i] = v._data[i];
		}
	}

	vector(vector&& v) noexcept : _data(v._data), _size(v._size), _capacity(v._capacity) {
		v._data = nullptr;
		v._size = 0;
		v._capacity = 0;
	}

	~vector() {
		delete[] _data;
	}

	vector& operator=(const vector& v) {
		if (this != &v) {
			delete[] _data;
			_size = v._size;
			_capacity = v._capacity;
			_data = new T[_capacity];
			for (size_t i = 0; i < _size; ++i) {
				_data[i] = v._data[i];
			}
		}
		return *this;
	}

	vector& operator=(vector&& v) noexcept {
		if (this != &v) {
			delete[] _data;
			_data = v._data;
			_size = v._size;
			_capacity = v._capacity;
			v._data = nullptr;
			v._size = 0;
			v._capacity = 0;
		}
		return *this;
	}

	void push_back(const T& value) {
		if (_size == _capacity) {
			resize(_capacity == 0 ? 1 : _capacity * 2);
		}
		_data[_size++] = value;
	}

	void pop_back() {
		if (_size > 0) {
			--_size;
		}
	}

	void clear() {
		delete[] _data;
		_data = nullptr;
		_size = 0;
		_capacity = 0;
	}

	void resize(int new_size, const T& value = T()) {
		if (new_size > _capacity) {
			resize(new_size);
		}
		for (int i = _size; i < new_size; ++i) {
			_data[i] = value;
		}
		_size = new_size;
	}

	void insert(int index, const T& value) {
		if (_size == _capacity) {
			if (index >= _capacity) {
				resize(_capacity == 0 ? 1 : _capacity * 2);
			}
			else {
				resize(_capacity);
			}
		}
		for (int i = _size; i > index; --i) {
			_data[i] = move(_data[i - 1]);
		}
		_data[index] = value;
		++_size;
	}

	int size() const {
		return _size;
	}

	T& operator[](int index) {
		return _data[index];
	}

	const T& operator[](int index) const {
		return _data[index];
	}

	T* back() {
		return _data + _size - 1;
	}

	T* begin() {
		return _data;
	}

	T* end() {
		return _data + _size;
	}

	const T* begin() const {
		return _data;
	}

	const T* end() const {
		return _data + _size;
	}
};

class SoNguyenLon 
{
private:
	vector<unsigned char> lCS;
	void Pow10(const int&);
public:
	SoNguyenLon(void);
	SoNguyenLon(const int&, const int&);
	SoNguyenLon(const unsigned long&);
	SoNguyenLon(const SoNguyenLon&);
	SoNguyenLon(const char*);
	~SoNguyenLon(void);

	int SoCS();
	SoNguyenLon operator+(SoNguyenLon);
	SoNguyenLon operator-(SoNguyenLon);
	SoNguyenLon operator*(SoNguyenLon);
	bool operator>(SoNguyenLon);
	const SoNguyenLon& operator=(const SoNguyenLon&);
	SoNguyenLon& operator+=(SoNguyenLon);
	friend SoNguyenLon operator+(const unsigned int&, const SoNguyenLon&);
	friend SoNguyenLon operator-(const unsigned int&, const SoNguyenLon&);
	friend ostream& operator<<(ostream&, const SoNguyenLon&);
};

void SoNguyenLon::Pow10(const int& n) 
{
	for (int i = 0; i < n; i++)
	{
		lCS.insert(0, 0);
	}
}

SoNguyenLon::SoNguyenLon(void)
{
	lCS.push_back(0);
}

SoNguyenLon::SoNguyenLon(const int& cs, const int& scs) {
	int csR = cs;
	if (csR < 1)
	{
		csR = 1;
	}

	if (csR > 9)
	{
		csR = 9;
	}

	int soCS = abs(scs);
	if(soCS < 1)
	{
		soCS = 1;
	}

	for (int i = 0; i < soCS; i++)
	{
		lCS.push_back(csR);
	}
}

SoNguyenLon::SoNguyenLon(const unsigned long& n)
{
	unsigned long temp = n;
	while (temp > 0)
	{
		lCS.push_back(temp % 10);
		temp /= 10;
	}
}

SoNguyenLon::SoNguyenLon(const SoNguyenLon& snl)
{
	lCS = snl.lCS;
}

SoNguyenLon::SoNguyenLon(const char* str)
{
	int n = strlen(str);
	for (int i = n - 1; i >= 0; i--)
	{
		lCS.push_back(str[i] - '0');
	}
}

SoNguyenLon::~SoNguyenLon(void) {}

int SoNguyenLon::SoCS()
{
	return lCS.size();
}

bool SoNguyenLon::operator>(SoNguyenLon snl)
{
	if (lCS.size() > snl.lCS.size())
	{
		return true;
	}
	if (lCS.size() < snl.lCS.size())
	{
		return false;
	}

	for (int i = lCS.size() - 1; i >= 0; i--)
	{
		if (lCS[i] > snl.lCS[i])
		{
			return true;
		}
		if (lCS[i] < snl.lCS[i])
		{
			return false;
		}
	}
	return false;
}

const SoNguyenLon& SoNguyenLon::operator=(const SoNguyenLon& snl)
{
	if (this != &snl)
	{
		lCS = snl.lCS;
	}
	return *this;
}

SoNguyenLon& SoNguyenLon::operator+=(SoNguyenLon snl)
{
	int nho = 0;
	int maxSize = max(lCS.size(), snl.lCS.size());
	lCS.resize(maxSize + 1, 0);
	snl.lCS.resize(maxSize + 1, 0);

	for (int i = 0; i < maxSize; i++)
	{
		int sum = lCS[i] + snl.lCS[i] + nho;
		lCS[i] = sum % 10;
		nho = sum / 10;
	}
	if (nho > 0)
	{
		lCS[maxSize] = nho;
	}
	else
	{
		lCS.pop_back();
	}
	return *this;
}

SoNguyenLon SoNguyenLon::operator+(SoNguyenLon snl)
{
	SoNguyenLon res;
	res.lCS.clear();
	SoNguyenLon* snlSCSMax = (SoCS() > snl.SoCS()) ? this : &snl;
	SoNguyenLon* snlSCSMin = (SoCS() > snl.SoCS()) ? &snl : this;

	int nho = 0, temp;
	for (int i = 0; i < snlSCSMin->SoCS(); i++)
	{

		temp = snlSCSMin->lCS[i] + snlSCSMax->lCS[i] + nho;
		res.lCS.push_back(temp % 10);
		nho = temp / 10;
	}
	for (int i = snlSCSMin->SoCS(); i < snlSCSMax->SoCS(); i++)
	{
		temp = snlSCSMax->lCS[i] + nho;
		res.lCS.push_back(temp % 10);
		nho = temp / 10;
	}

	if (nho > 0)
	{
		res.lCS.push_back(nho);
	}

	return res;
}

SoNguyenLon SoNguyenLon::operator-(SoNguyenLon snl)
{
	SoNguyenLon res;
	res.lCS.clear();

	if (snl > *this)
	{
		res.lCS.push_back(0);
		return res;
	}

	int nho = 0, temp;
	for (int i = 0; i < snl.SoCS(); i++) {
		temp = lCS[i] - snl.lCS[i] - nho;
		if (temp < 0)
		{
			temp += 10;
			nho = 1;
		}
		else
		{
			nho = 0;
		}

		res.lCS.push_back(temp);
	}

	for (int i = snl.SoCS(); i < SoCS(); i++) {
		temp = lCS[i] - nho;
		if (temp < 0)
		{
			temp += 10;
			nho = 1;
		}
		else
		{
			nho = 0;
		}

		res.lCS.push_back(temp);
	}

	if (res.lCS.back() == 0 && res.SoCS() > 1) {
		res.lCS.pop_back();
	}

	return res;
}

SoNguyenLon SoNguyenLon::operator*(SoNguyenLon snl)
{
	SoNguyenLon res;
	res.lCS.clear();
	SoNguyenLon* snlSCSMax = (SoCS() > snl.SoCS()) ? this : &snl;
	SoNguyenLon* snlSCSMin = (SoCS() > snl.SoCS()) ? &snl : this;

	int nho = 0, temp;
	for (int i = 0; i < snlSCSMin->SoCS(); i++)
	{
		SoNguyenLon psnlTemp;
		psnlTemp.lCS.clear();
		nho = 0;
		for (int j = 0; j < snlSCSMax->SoCS(); j++)
		{
			temp = snlSCSMin->lCS[i] * snlSCSMax->lCS[j] + nho;
			psnlTemp.lCS.push_back(temp % 10);
			nho = temp / 10;
		}
		
		if (nho > 0)
		{
			psnlTemp.lCS.push_back(nho);
		}

		psnlTemp.Pow10(i);
		res += psnlTemp;
	}

	return res;
}

SoNguyenLon operator+(const unsigned int& n, const SoNguyenLon& snl)
{
	SoNguyenLon res;
	res.lCS.clear();
	SoNguyenLon snlTemp(n);
	res = snlTemp + snl;
	return res;
}

SoNguyenLon operator-(const unsigned int& n, const SoNguyenLon& snl)
{
	SoNguyenLon res;
	res.lCS.clear();
	SoNguyenLon snlTemp(n);
	res = snlTemp - snl;
	return res;
}

ostream& operator<<(ostream& os, const SoNguyenLon& snl)
{
	for (int i = snl.lCS.size() - 1; i >= 0; i--)
	{
		os << (int)snl.lCS[i];
	}
	return os;
}


int main()
{
	const int iTest = 78912;
	SoNguyenLon snl1(123);
	SoNguyenLon snl2(40000);
	cout << snl1 << " + " << snl2 << " = ";
	cout << snl1 + snl2 << endl;
	cout << snl1 << " * " << snl2 << " = ";
	cout << snl1 * snl2 << endl;
	cout << snl1 << " - " << snl2 << " = ";
	cout << snl1 - snl2 << endl;
	cout << snl2 << " - " << snl1 << " = ";
	cout << snl2 - snl1 << endl;
	cout << iTest << " - " << snl2 << " = ";
	cout << iTest - snl2 << endl;

	system("pause");
	return 0;
}