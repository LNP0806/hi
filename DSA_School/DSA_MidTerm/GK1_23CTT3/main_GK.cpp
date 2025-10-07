#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

struct Node {
	int key;
	Node* pNext;
};

struct List {
	Node* head;
};

bool deleteDuplicate(List* L) {
	Node* p = L->head;
	if (p == nullptr) return false;
	bool check = false;

	while (p != nullptr) {
		Node* dummy = p;
		while (dummy->pNext != nullptr) {
			Node* q = dummy;
			dummy = dummy->pNext;
			if (dummy->key == p->key) {
				check = true;
				Node* tmp = dummy;
				q->pNext = dummy->pNext;
				dummy = q;
				delete tmp;
				continue;
			}
		}
		p = p->pNext;
	}
	return check;
}

bool cmp(Node* a, Node* b) {
	if (a->key > b->key) return true;
	else return false;
}

Node* findKLargest(List* L, int k) {
	vector<Node*> v;
	v.push_back(L->head);

	Node* p = L->head->pNext;
	while (p != nullptr) {
		v.push_back(p);
		p = p->pNext;
	}
	sort(v.begin(), v.end(), cmp);

	return v[k - 1];
}

void inputArr(int a[], int& n) {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}

List* createList(int a[], int n) {
	List* L = new List;
	L->head = new Node{ a[0], nullptr };
	Node* p = L->head;

	for (int i = 1; i < n; i++) {
		p->pNext = new Node{ a[i], nullptr };
		p = p->pNext;
	}
	return L;
}

void print(List* L) {
	Node* p = L->head;
	while (p != nullptr) {
		cout << p->key << " ";
		p = p->pNext;
	}
}

int main() {
	int a[100];
	int n = 0;
	inputArr(a, n);
	List* L = createList(a, n);
	deleteDuplicate(L);
	cout << findKLargest(L, 2)->key << endl;
	print(L);
	return 0;
}
