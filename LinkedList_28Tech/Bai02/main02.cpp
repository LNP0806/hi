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

void deleteNode(SList* list, SNode* node) {
	SNode* tmp = list->pHead;
	while (tmp->pNext != node) {
		tmp = tmp->pNext;
	}

	if (node == list->pTail) {
		tmp->pNext = node->pNext;
		list->pTail = tmp;
		delete node;
		return;
	}

	tmp->pNext = node->pNext;
	delete node;
}

void deleteAll(SList* list, int x) {
	SNode* p = list->pHead;
	SNode* q = p->pNext;
	while (p != nullptr) {
		if (p->data == x) {
			deleteNode(list, p);
			p = q;
		}
		else {
			p = q;
			if (q == nullptr) {
				break;
			}
			q = q->pNext;
		}
	}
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
	int x = 0;
	cin >> x;
	SList* list = inputLinkedList(n);
	deleteAll(list, x);
	printLinkedList(list);
	return 0;
} 