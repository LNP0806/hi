#include <iostream>

using namespace std;

struct SNode {
	int data;
	SNode* pNext;
};

struct SList {
	SNode* pHead;
	SNode* pTail;
};

SNode* newNode(int val) {
	return new SNode{ val, nullptr };
}

SList* initialize() {
	return new SList{ nullptr, nullptr };
}

SNode* putBack(SList* list, int val) {
	SNode* new_node = newNode(val);
	if (list->pHead == nullptr) {
		list->pHead = new_node;
		list->pTail = new_node;
	}

	list->pTail->pNext = new_node;
	list->pTail = new_node;
	return new_node;
}

SList* inputLinkedList(int n) {
	SList* list = initialize();
	int val = 0;
	for (int i = 0; i < n; i++) {
		cin >> val;
		putBack(list, val);
	}
	return list;
}

void sortAscendingList(SList* list) {
	SNode* p = list->pHead;
	int min = p->data;
	SNode* mark = p;
	while (p != nullptr) {
		min = p->data;
		SNode* q = p->pNext;
		while (q != nullptr) {
			if (q->data < min) {
				min = q->data;
				mark = q;
			}
			q = q->pNext;
		}
		if (min != p->data) {
			mark->data = p->data;
			p->data = min;
		}
		p = p->pNext;
	}
}

void printLinkedList(SList* list) {
	SNode* p = list->pHead;
	while (p != nullptr) {
		cout << p->data << " ";
		p = p->pNext;
	}
}

int main() {
	int n = 0;
	cin >> n;
	SList* list = inputLinkedList(n);

	sortAscendingList(list);

	printLinkedList(list);

	return 0;
}