#include <iostream>
#include <cstring>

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

	int size() const {
		return _size;
	}

	T& operator[](int index) {
		return _data[index];
	}

	const T& operator[](int index) const {
		return _data[index];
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

class MyString
{
private:
	char* _str;
	int _size;
public:
	MyString();
	MyString(const char*);
	MyString(const MyString&);
	~MyString();

	MyString operator+(const MyString&);
	MyString& operator=(const MyString&);
	friend MyString operator+(const char*, const MyString&);
	friend ostream& operator<<(ostream&, const MyString&);

	vector<MyString> Split(vector<char>, const bool&);
};

MyString::MyString()
{
	_str = nullptr;
	_size = 0;
}

MyString::MyString(const char* str)
{
	_size = strlen(str);
	_str = new char[_size + 1];
	strcpy_s(_str, _size + 1, str);
}

MyString::MyString(const MyString& str)
{
	_size = str._size;
	_str = new char[_size + 1];
	strcpy_s(_str, _size + 1, str._str);
}

MyString::~MyString()
{
	if (_str != nullptr) {
		delete[] _str;
		_str = nullptr;
	}
	_size = 0;
}

MyString MyString::operator+(const MyString& str)
{
	MyString res(*this);
	delete[] res._str;
	res._size += str._size;
	res._str = new char[res._size + 1];
	strcpy_s(res._str, res._size + 1, this->_str);
	strcat_s(res._str, res._size + 1, str._str);

	return res;
}

MyString operator+(const char* s, const MyString& str)
{
	MyString tmp(s);
	MyString res = tmp + str;
	return res;
}

MyString& MyString::operator=(const MyString& str)
{
	if (this != &str)
	{
		if (_str != nullptr)
		{
			delete[] _str;
		}
		_size = str._size;
		_str = new char[_size + 1];
		strcpy_s(_str, _size + 1, str._str);
	}

	return *this;
}

ostream& operator<<(ostream& os, const MyString& str)
{
	os << str._str;

	return os;
}

vector<MyString> MyString::Split(vector<char> delimiter, const bool& isRemove)
{
	vector<MyString> res;
	if (_str == nullptr || _size == 0) return res;

	int start = 0;
	for (int i = 0; i <= _size; i++)
	{
		bool isDelim = false;

		if (i == _size)
		{
			isDelim = true;
		}
		else
		{
			for (int j = 0; j < delimiter.size(); j++)
			{
				if (_str[i] == delimiter[j])
				{
					isDelim = true;
					break;
				}
			}
		}

		if (isDelim)
		{
			int len = i - start;
			if (len > 0 || !isRemove)
			{
				char* tmp = new char[len + 1];
				for (int k = 0; k < len; k++)
				{
					tmp[k] = _str[start + k];
				}
				tmp[len] = '\0';

				res.push_back(MyString(tmp));
				delete[] tmp;
			}
			start = i + 1;
		}
	}

	return res;
}


int main()
{
	MyString ms1("abcdsf");
	MyString ms2 = "____" + ms1;
	MyString ms3 = ms1 + ms2;
	cout << "ms1: " << ms1 << endl;
	cout << "ms2: " << ms2 << endl;
	cout << "ms3: " << ms3 << endl;
	MyString ms = "a,b,c;d.r;.,h;e,w__u,t.f;j_..";
	vector<char> arrChar;
	arrChar.push_back(',');
	arrChar.push_back('.');
	arrChar.push_back(';');
	vector<MyString> vMS = ms.Split(arrChar, false);
	cout << "Split: " << endl;
	for (vector<MyString>::iterator itMS = vMS.begin(); itMS != vMS.end(); itMS++)
	{
		cout << *itMS << " ";
	}
	cout << endl << "Size: " << vMS.size() << endl << endl;
	vMS = ms.Split(arrChar, true);
	cout << "Split co loai bo empty: " << endl;
	for (vector<MyString>::iterator itMS = vMS.begin(); itMS != vMS.end(); itMS++)
	{
		cout << *itMS << " ";
	}
	cout << endl << "Size: " << vMS.size() << endl << endl;

	system("pause");
	return 0;
}