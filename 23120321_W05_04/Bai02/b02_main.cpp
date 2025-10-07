#include <iostream>
#include <algorithm>

using namespace std;

template<class T>
class SList
{
private:
	struct Node
	{
		T _info;
		Node* _pNext;
	};

	Node* _pHead, * _pTail;
	int _n;
	static Node* CreateNode(const T& value)
	{
		Node* node = new Node{ value, nullptr };
		return node;
	}

public:
	class Iterator;

	SList();
	~SList();

	void addHead(const T&);
	void addTail(const T&);
	void removeHead();
	void removeTail();
	void clear();

	Iterator begin() {
		return Iterator(_pHead);
	}
	Iterator end() {
		return Iterator(nullptr);
	}

	template<class T>
	friend ostream& operator<<(ostream& os, const SList<T>& ll) 
	{
		SList<T>::Node* node = ll._pHead;
		while (node != nullptr)
		{
			os << node->_info << ", ";
			node = node->_pNext;
		}
		return os;
	}
};

template<class T>
SList<T>::SList()
{
	_pHead = nullptr;
	_pTail = nullptr;
	_n = 0;
}

template<class T>
SList<T>::~SList()
{
	clear();
}

template<class T>
void SList<T>::clear()
{
	while (_pHead != nullptr)
	{
		Node* node = _pHead;
		_pHead = _pHead->_pNext;
		delete node;
	}
	_pTail = nullptr;
	_n = 0;
}

template<class T>
void SList<T>::addTail(const T& value)
{
	Node* node = CreateNode(value);
	if (node == nullptr) {
		return;
	}
	if (_pHead == nullptr)
	{
		_pHead = _pTail = node;
		_n++;
		return;
	}
	_pTail->_pNext = node;
	_pTail = node;
	_n++;
}

template<class T>
void SList<T>::addHead(const T& value)
{
	Node* node = CreateNode(value);
	if (node == nullptr) {
		return;
	}
	if (_pHead == nullptr)
	{
		_pHead = _pTail = node;
		_n++;
		return;
	}
	node->_pNext = _pHead;
	_pHead = node;
	_n++;
}

template<class T>
void SList<T>::removeHead()
{
	if (_pHead == nullptr) {
		return;
	}
	Node* node = _pHead;
	_pHead = _pHead->_pNext;
	delete node;
	if (_pHead == nullptr)
	{
		_pTail = nullptr;
	}
	_n--;
}

template<class T>
void SList<T>::removeTail()
{
	if (_pHead == nullptr) {
		return;
	}
	if (_pHead == _pTail)
	{
		delete _pHead;
		_pHead = _pTail = nullptr;
		_n--;
		return;
	}
	Node* node = _pHead;
	while (node->_pNext != _pTail)
	{
		node = node->_pNext;
	}
	delete _pTail;
	node->_pNext = nullptr;
	_pTail = node;
	_n--;
}

template<class T>
class SList<T>::Iterator
{
public:
	using iterator_category = forward_iterator_tag;
	using difference_type = ptrdiff_t;
	using value_type = T;
	using pointer = T*;
	using reference = T&;
private:
	Node* current_node;
	Iterator(Node* node) : current_node(node) {}
	friend class SList<T>;
public:
	Iterator() : current_node(nullptr) {}
	reference operator*() const
	{
		if (current_node == nullptr)
		{
			throw std::out_of_range("Dereferencing end() or null iterator");
		}
		return current_node->_info;
	}
	pointer operator->() const
	{
		if (current_node == nullptr)
		{
			throw std::out_of_range("Accessing member via end() or null iterator");
		}
		return &(current_node->_info);
	}
	Iterator& operator++()
	{
		if (current_node != nullptr)
		{
			current_node = current_node->_pNext;
		}
		else 
		{
			throw out_of_range("Incrementing end() or null iterator");
		}
		return *this;
	}
	Iterator operator++(int)
	{
		if (current_node != nullptr)
		{
			current_node = current_node->_pNext;
		}
		else
		{
			throw out_of_range("Incrementing end() or null iterator");
		}
		Iterator temp = *this;
		current_node = current_node->_pNext;
		return temp;
	}
	bool operator==(const Iterator& other) const
	{
		return current_node == other.current_node;
	}
	bool operator!=(const Iterator& other) const
	{
		return current_node != other.current_node;
	}
};

void fnAction(int val) {
	cout << val << ", ";
}

void fnAction2(int& val) {
	val *= 2;
}

bool fnPredict(int val) {
	const int threshold = 3;
	return val > threshold;
}

int main() {
	SList<int> l;
	l.addTail(1);
	l.addTail(1);
	l.addTail(0);
	l.addTail(4);
	l.addTail(2);
	l.addTail(5);

	for (SList<int>::Iterator it = l.begin(); it != l.end(); ++it)
	{
		cout << *it << ", ";
	}
	cout << endl;

	for_each(l.begin(), l.end(), fnAction2);
	for_each(l.begin(), l.end(), fnAction);
	cout << endl;

	replace_if(l.begin(), l.end(), fnPredict, 100);
	cout << l << endl;

	fill(l.begin(), l.end(), 123);
	cout << l << endl;
	l.clear();

	system("pause");
	return 0;
}