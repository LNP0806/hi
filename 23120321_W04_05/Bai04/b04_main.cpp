#include <iostream>
#include <ctime>
#include <cstring>

using namespace std;

class CString {
private:
	char* _mang;
public:
	CString();
	CString(const char*);

	friend ostream& operator<<(ostream&, const CString&);
};

CString::CString() {
	_mang = new char[1];
	_mang[0] = '\0';
}

CString::CString(const char* str) {
	int len = strlen(str);
	_mang = new char[len + 1];
	strcpy_s(_mang, len + 1, str);
}

ostream& operator<<(ostream& os, const CString& str) {
	os << str._mang;
	return os;
}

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
	~LinkedList();

	Node<T>* AddHead(const T&);
	Node<T>* AddTail(const T&);
	Node<T>* RemoveHead();
	Node<T>* RemoveTail();

	T& operator[](const int&);

	template<class T>
	friend ostream& operator<<(ostream&, const LinkedList<T>&);
};

template<class T>
LinkedList<T>::LinkedList() {
	pHead = pTail = nullptr;
	_n = 0;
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
T& LinkedList<T>::operator[](const int& index) {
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

int main() {
	srand((unsigned int)time(NULL));
	const int maxV = 1000, iTest = 2;
	int n = 5 + rand() % 10;
	LinkedList<int> ll;
	for (int i = 0; i < n; i++)
	{
		if (rand() % 2 == 0)
			ll.AddHead(rand() % maxV);
		else
			ll.AddTail(rand() % maxV + maxV);
	}
	cout << ll << endl;
	ll[iTest] = -123;
	ll[iTest + 2] = 9876;
	ll.RemoveHead();
	ll.RemoveTail();
	cout << "Sau thay doi:" << endl;
	cout << ll << endl;

	LinkedList<CString> llCS;
	llCS.AddTail(CString("cstring-1"));
	llCS.AddTail(CString("cstring-2"));
	llCS.AddTail(CString("cstring-3"));
	cout << "List CString: " << llCS << endl;
	llCS[iTest] = CString("new CString");
	cout << "List CString changed: " << endl << llCS << endl;
	system("pause");
	
	return 0;
}