#include "my_lib_LL.h"

static SList* initialize() {
	return new SList{ nullptr, nullptr };
}

static bool isEmpty(const SList* r_list) {
	return (r_list->pHead == nullptr && r_list->pTail == nullptr);
}

static SNode* newNode(int value) {
	return new SNode{ value, nullptr };
}

int sizeOfList(SList* list) {
	SNode* p = list->pHead;
	int cnt = 0;
	while (p != nullptr) {
		cnt++;
		p = p->pNext;
	}
	return cnt;
}

static SNode* putFront(SList* u_list, int r_val) {
	SNode* new_node = newNode(r_val);
	if (isEmpty(u_list)) {
		u_list->pHead = new_node;
		u_list->pTail = new_node;
		return new_node;
	}

	new_node->pNext = u_list->pHead;
	u_list->pHead = new_node;
	return new_node;
}

static SNode* putBack(SList* u_list, int r_val) {
	SNode* new_node = newNode(r_val);
	if (isEmpty(u_list)) {
		u_list->pHead = new_node;
		u_list->pTail = new_node;
		return new_node;
	}

	u_list->pTail->pNext = new_node;
	u_list->pTail = new_node;
	return new_node;
}

SNode* putIndex(SList* u_list, int r_val, int k) {
	SNode* new_node = newNode(r_val);
	if (isEmpty(u_list)) {
		u_list->pHead = new_node;
		u_list->pTail = new_node;
		return new_node;
	}

	int tmp = 1;
	SNode* p = u_list->pHead;
	while (tmp != k - 1) {
		p = p->pNext;
		tmp++;
	}
	new_node->pNext = p->pNext;
	p->pNext = new_node;
	return new_node;
}

SNode* putFrontIndex(SList* u_list, int r_val, int k) {
	 if (k == 1) {
		 return putIndex(u_list, r_val, k);
	 }
	 return putIndex(u_list, r_val, k - 1);
 }

SNode* putBackIndex(SList* u_list, int r_val, int k, int n) {
	if (k == n) {
		return putIndex(u_list, r_val, k);
	}
	return putIndex(u_list, r_val, k + 1);
 }

SList* inputLinkedSingleList(int& n) {
	cout << "Input n: ";
	cin >> n;

	SList* single_list = initialize();
	int val = 0;
	cout << "Input values: ";
	for (int i = 0; i < n; i++) {
		cin >> val;
		SNode* new_node = putBack(single_list, val);
	}

	return single_list;
}

void printLinkedSingleList(SNode* p) {
	while (p != nullptr) {
		cout << p->key << " ";
		p = p->pNext;
	}
	cout << endl;
}

void printIndexElement(SList* list, int n, int& k) {
	cout << "Input k: ";
	cin >> k;

	if (k > n) {
		cout << "Invalid position!" << endl;
	}
	else {
		int tmp = k;
		SNode* p = list->pHead;
		while (tmp != 1) {
			p = p->pNext;
			tmp--;
		}
		cout << p->key << endl;
	}
}

void deleteNode(SNode* p) {
	delete p;
	p = nullptr;
}

void deleteFirstNode(SList* list) {
	if (list->pHead == list->pTail) {
		delete list->pHead;
		list->pHead = list->pTail = nullptr;
	}
	else {
		SNode* p = list->pHead;
		list->pHead = list->pHead->pNext;
		deleteNode(p);
	}
}

void deleteLastNode(SList* list) {
	if (list->pHead == list->pTail) {
		delete list->pHead;
		list->pHead = list->pTail = nullptr;
	}
	else {
		SNode* p = list->pHead;
		SNode* q = p;
		while (p->pNext != nullptr) {
			q = p;
			p = p->pNext;
		}
		q->pNext = nullptr;
		list->pTail = q;
		deleteNode(p);
	}
}

void deleteIndexNode(SList* list, int k) {
	if (k > sizeOfList(list) || k < 1) {
		cout << "Invalid index!" << endl;
	}
	else if (k == 1) {
		deleteFirstNode(list);
	}
	else if (k == sizeOfList(list)) {
		deleteLastNode(list);
	}
	else {
		SNode* p = list->pHead;
		SNode* q = p;
		while (k != 1) {
			q = p;
			p = p->pNext;
			k--;
		}
		q->pNext = p->pNext;
		deleteNode(p);
	}
}

void deleteNodeHasValueBelowX(SList* list, int x) {
	SNode* p = list->pHead;
	SNode* q = p;
	int cnt = 1;
	while (q != nullptr) {
		p = p->pNext;
		if (q->key < x) {
			deleteIndexNode(list, cnt);
			q = p;
		}
		else {
			cnt++;
			q = p;
		}
	}
}

void deleteNodeBehindNode(SNode* p, SList* list) {
	if (p == list->pTail) {
		cout << "Don't have node behind this node!" << endl;
	}
	else if (p->pNext == list->pTail) {
		deleteLastNode(list);
	}
	else {
		SNode* q = p->pNext;
		p->pNext = p->pNext->pNext;
		deleteNode(q);
	}
}

void deleteNodeFrontOfNode(SNode* p, SList* list) {
	if (p == list->pHead) {
		cout << "Don't have node in front of this node!" << endl;
	}
	else if (list->pHead->pNext == p) {
		deleteFirstNode(list);
	}
	else {
		*p = *p->pNext;
	}
}

void addNodeFrontOfNode(SNode* p, int val) {
	SNode* q = newNode(p->key);
	p->key = val;
	q->pNext = p->pNext;
	p->pNext = q;
}

void swapValue(SNode* a, SNode* b) {
	int tmp = a->key;
	a->key = b->key;
	b->key = tmp;
}

void sortLinkedList(SList* list) {
	int min = 0;
	SNode* p = list->pHead;
	SNode* q = p;
	SNode* markptr = p;
	while (p != nullptr) {
		min = p->key;
		q = p;
		while (q != nullptr) {
			if (q->key < min) {
				min = q->key;
				markptr = q;
			}
			q = q->pNext;
		}
		if (min != p->key) {
			swapValue(markptr, p);
		}
		p = p->pNext;
	}
}

void deleteList(SList* list) {
	SNode* p = list->pHead;
	SNode* q = p;
	while (p != nullptr) {
		q = p;
		p = p->pNext;
		deleteNode(q);
	}
	list->pHead = nullptr;
	list->pTail = nullptr;
}

void printMenu(int& n) {
	cout << "\t\tMenu" << endl;
	cout << "0. End program" << endl;
	cout << "1. Input linked single list" << endl;
	cout << "2. Print linked single list" << endl;
	cout << "3. Insert first node" << endl;
	cout << "4. Insert last node" << endl;
	cout << "5. Insert index node" << endl;
	cout << "6. Delete first node" << endl;
	cout << "7. Delete last node" << endl;
	cout << "8. Delete index node" << endl;
	cout << "9. Delete node behind node" << endl;
	cout << "10. Delete node in front of node" << endl;
	cout << "11. Delete node has value below X" << endl;
	cout << "12. Sort list ascending" << endl;
	cout << "Input function: ";
	cin >> n;
}

void processMenu() {
	int choice = -1;
	int n = 0;
	SList* list = nullptr;
	while (choice != 0) {
		system("cls");
		printMenu(choice);
		switch (choice) {
		case 0: {
			system("cls");
			deleteList(list);
			cout << "Ended program!" << endl;
			break;
		}
		case 1: {
			system("cls");
			list = inputLinkedSingleList(n);
			system("pause");
			break;
		}
		case 2: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			printLinkedSingleList(list->pHead);
			system("pause");
			break;
		}
		case 3: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			int val = 0;
			cout << "Input value to add: ";
			cin >> val;
			putFront(list, val);
			system("pause");
			break;
		}
		case 4: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			int val = 0;
			cout << "Input value to add: ";
			cin >> val;
			putBack(list, val);
			system("pause");
			break;
		}
		case 5: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			int val = 0;
			cout << "Input value to add: ";
			cin >> val;
			int idx = 0;
			cout << "Input index to add: ";
			cin >> idx;
			putIndex(list, val, idx);
			system("pause");
			break;
		}
		case 6: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			deleteFirstNode(list);
			system("pause");
			break;
		}
		case 7: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			deleteLastNode(list);
			system("pause");
			break;
		}
		case 8: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			int idx = 0;
			cout << "Input index to delete: ";
			cin >> idx;
			deleteIndexNode(list, idx);
			system("pause");
			break;
		}
		case 9: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			deleteNodeBehindNode(list->pHead->pNext, list);
			system("pause");
			break;
		}
		case 10: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			deleteNodeFrontOfNode(list->pHead->pNext, list);
			system("pause");
			break;
		}
		case 11: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			int x = 0;
			cout << "Input X: ";
			cin >> x;
			deleteNodeHasValueBelowX(list, x);
			system("pause");
			break;
		}
		case 12: {
			system("cls");
			if (list == nullptr) {
				cout << "Input list first!" << endl;
				system("pause");
				break;
			}
			sortLinkedList(list);
			system("pause");
			break;
		}
		}
	}
}