#include "lib_dslk.h"

Node* newNode(int val) {
	Node* new_node = new Node;
	if (new_node == nullptr) {
		return nullptr;
	}
	
	new_node->key = val;
	new_node->pNext = nullptr;
	return new_node;
}

List* initialize(Node* node) {
	List* new_list = new List;
	if (new_list == nullptr) {
		return nullptr;
	}

	new_list->pHead = new_list->pTail = node;
	return new_list;
}

bool isEmpty(List* list) {
	if (list->pHead == nullptr) {
		return true;
	}
	return false;
}

int sizeList(List* list) {
	Node* p = list->pHead;
	int cnt = 0;
	while (p != nullptr) {
		p = p->pNext;
		cnt++;
	}
	return cnt;
}

bool putFront(List*& list, int val) {
	Node* new_node = newNode(val);
	if (new_node == nullptr) {
		return false;
	}

	if (isEmpty(list)) {
		list->pHead = list->pTail = new_node;
		return true;
	}

	new_node->pNext = list->pHead;
	list->pHead = new_node;
	return true;
}

bool putBack(List*& list, int val) {
	Node* new_node = newNode(val);
	if (new_node == nullptr) {
		return false;
	}

	if (isEmpty(list)) {
		list->pHead = list->pTail = new_node;
		return true;
	}

	list->pTail->pNext = new_node;
	list->pTail = new_node;
	return true;
}

bool putPos(List*& list, int val, int pos) {
	if (pos == 0) {
		if (!putFront(list, val)) {
			return false;
		}
		return true;
	}

	if (pos == sizeList(list)) {
		if (!putBack(list, val)) {
			return false;
		}
		return true;
	}

	Node* new_node = newNode(val);
	if (new_node == nullptr) {
		return false;
	}

	Node* p = list->pHead;
	while (pos != 1) {
		p = p->pNext;
		pos--;
	}
	new_node->pNext = p->pNext;
	p->pNext = new_node;
	return true;
}

bool addBeforeNode(List*& list, int val, Node* p_node) {
	if (p_node == list->pHead) {
		if (!putFront(list, val)) {
			return false;
		}
		return true;
	}

	Node* new_node = newNode(val);
	if (new_node == nullptr) {
		return false;
	}
	Node* p = list->pHead;
	while (p->pNext != p_node) {
		p = p->pNext;
	}
	p->pNext = new_node;
	new_node->pNext = p_node;
	return true;
}

bool addAfterNode(List*& list, int val, Node* p_node) {
	if (p_node == list->pTail) {
		if (!putBack(list, val)) {
			return false;
		}
		return true;
	}

	Node* new_node = newNode(val);
	if (new_node == nullptr) {
		return false;
	}
	new_node->pNext = p_node->pNext;
	p_node->pNext = new_node;
	return true;
}

bool putBefore(List*& list, int val, int n_key) {
	Node* p = list->pHead;
	while (p != nullptr) {
		if (p->key == n_key) {
			if (!addBeforeNode(list, val, p)) {
				return false;
			}
		}
		p = p->pNext;
	}
	return true;
}

bool putAfter(List*& list, int val, int n_key) {
	Node* p = list->pHead;
	while (p != nullptr) {
		if (p->key == n_key) {
			if (!addAfterNode(list, val, p)) {
				return false;
			}
		}
		p = p->pNext;
	}
	return true;
}

void removeHead(List*& list) {
	if (list->pHead == list->pTail) {
		Node* p = list->pHead;
		list->pHead = list->pTail = nullptr;
		delete p;
		p = nullptr;
		return;
	}
	Node* p = list->pHead;
	list->pHead = list->pHead->pNext;
	delete p;
	p = nullptr;
}

void removeTail(List*& list) {
	if (list->pHead == list->pTail) {
		Node* p = list->pHead;
		list->pHead = list->pTail = nullptr;
		delete p;
		p = nullptr;
		return;
	}
	Node* p = list->pHead;
	Node* q = list->pTail;
	while (p->pNext != q) {
		p = p->pNext;
	}
	p->pNext = nullptr;
	list->pTail = p;
	delete q;
	q = nullptr;
}

void removePos(List*& list, int pos) {
	if (pos == 0) {
		removeHead(list);
		return;
	}
	if (pos == sizeList(list) - 1) {
		removeTail(list);
		return;
	}
	Node* p = list->pHead;
	for (int i = 0; i < pos - 1; i++) {
		p = p->pNext;
	}
	/*while (pos != 0) {
		p = p->pNext;
		pos--;
	}*/
	Node* q = p->pNext;
	p->pNext = q->pNext;
	delete q;
	q = nullptr;
}

void removeAll(List*& list) {
	Node* p = list->pHead;
	Node* q = nullptr;
	while (p != nullptr) {
		q = p;
		p = p->pNext;
		delete q;
		q = nullptr;
	}
	list->pHead = list->pTail = nullptr;
}

void delBeforeNode(List*& list, Node* p) {
	Node* a = list->pHead;
	Node* b = nullptr;
	if (a->pNext == p) {
		removeHead(list);
		return;
	}
	while (a->pNext != p) {
		b = a;
		a = a->pNext;
	}
	
	b->pNext = p;
	delete a;
	a = nullptr;
}

void delAfterNode(List*& list, Node* p) {
	Node* a = p->pNext;
	if (a == list->pTail) {
		removeTail(list);
		return;
	}
	p->pNext = a->pNext;
	delete a;
	a = nullptr;
}

void removeBefore(List*& list, int data) {
	Node* p = list->pHead->pNext;
	while (p != nullptr) {
		if (p->key == data) {
			delBeforeNode(list, p);
		}
		p = p->pNext;
	}
}

void removeAfter(List*& list, int data) {
	Node* p = list->pHead;
	while (p != list->pTail) {
		if (p->key == data) {
			delAfterNode(list, p);
		}
		p = p->pNext;
	}
}

void printList(List* list) {
	Node* p = list->pHead;
	while (p != nullptr) {
		cout << p->key << " ";
		p = p->pNext;
	}
	cout << endl;
}

List* reverseList(List* list) {
	Node* p = list->pHead;
	Node* new_node = newNode(p->key);
	if (new_node == nullptr) {
		return nullptr;
	}
	List* re_list = initialize(new_node);
	if (re_list == nullptr) {
		return nullptr;
	}
	while (p != list->pTail) {
		p = p->pNext;
		if (!putFront(re_list, p->key)) {
			return nullptr;
		}
	}
	return re_list;
}

void delNode(List*& list, Node* p) {
	Node* q = list->pHead;
	if (p == q) {
		removeHead(list);
		return;
	}
	if (p == list->pTail) {
		removeTail(list);
		return;
	}
	while (q->pNext != p) {
		q = q->pNext;
	}
	q->pNext = p->pNext;
	delete p;
	p = nullptr;
}

void removeDuplicate(List*& list) {
	for (Node* i = list->pHead; i != list->pTail; i = i->pNext) {
		Node* pre = i;
		for (Node* j = i->pNext; j != nullptr; j = j->pNext) {
			if (i->key == j->key) {
				delNode(list, j);
				j = pre;
			}
			pre = j;
		}
	}
}

void removeElement(List*& list, int data) {
	Node* p = list->pHead;
	Node* q = nullptr;
	while (p != nullptr) {
		q = p;
		p = p->pNext;
		if (q->key == data) {
			delNode(list, q);
		}
	}
}

void delList(List*& list) {
	removeAll(list);
	delete list->pHead;
	list->pHead = nullptr;
	delete list->pTail;
	list->pTail = nullptr;
	delete list;
	list = nullptr;
}

void printMenu(int& n) {
	cout << "\tMENU" << endl;
	cout << "1. Initialize By Node" << endl;
	cout << "2. Add Head" << endl;
	cout << "3. Add Tail" << endl;
	cout << "4. Add Position" << endl;
	cout << "5. Add Before Node" << endl;
	cout << "6. Add After Node" << endl;
	cout << "7. Remove Head" << endl;
	cout << "8. Remove Tail" << endl;
	cout << "9. Remove Position" << endl;
	cout << "10. Remove All" << endl;
	cout << "11. Remove Before Node" << endl;
	cout << "12. Remove After Node" << endl;
	cout << "13. Print List" << endl;
	cout << "14. Count Element" << endl;
	cout << "15. Reverse List" << endl;
	cout << "16. Remove Duplicate" << endl;
	cout << "17. Remove Element" << endl;
	cout << "Choice: ";
	cin >> n;
}

int process(List*& list) {
	int val = 0;
	int pos = 0;
	int n_key = 0;
	int choice = 0;
	printMenu(choice);
	while (true) {
		switch (choice) {
		case 0: {
			system("cls");
			delList(list);
			cout << "Ended Program!" << endl;
			system("pause");
			return 0;
		}
		case 1: {
			system("cls");
			cout << "Input Data To Initialize: ";
			cin >> val;
			Node* new_node = newNode(val);
			if (new_node == nullptr) {
				return -1;
			}
			list = initialize(new_node);
			cout << "Initialize Successfully!" << endl;
			system("pause");
			break;
		}
		case 2: {
			system("cls");
			cout << "Input Data To Add Head: ";
			cin >> val;
			if (!putFront(list, val)) {
				return -1;
			}
			cout << "Input Done!" << endl;
			system("pause");
			break;
		}
		case 3: {
			system("cls");
			cout << "Input Data To Add Tail: ";
			cin >> val;
			if (!putBack(list, val)) {
				return -1;
			}
			cout << "Input Done!" << endl;
			system("pause");
			break;
		}
		case 4: {
			system("cls");
			cout << "Input Data To Add Position: ";
			cin >> val;
			cout << "Input Position: ";
			cin >> pos;
			if (!putPos(list, val, pos)) {
				return -1;
			}
			cout << "Input Done!" << endl;
			system("pause");
			break;
		}
		case 5: {
			system("cls");
			cout << "Input Data To Add Before: ";
			cin >> val;
			cout << "Input Key: ";
			cin >> n_key;
			if (!putBefore(list, val, n_key)) {
				return -1;
			}
			cout << "Input Done!" << endl;
			system("pause");
			break;
		}
		case 6: {
			system("cls");
			cout << "Input Data To Add After: ";
			cin >> val;
			cout << "Input Key: ";
			cin >> n_key;
			if (!putAfter(list, val, n_key)) {
				return -1;
			}
			cout << "Input Done!" << endl;
			system("pause");
			break;
		}
		case 7: {
			system("cls");
			removeHead(list);
			cout << "Remove Done!" << endl;
			system("pause");
			break;
		}
		case 8: {
			system("cls");
			removeTail(list);
			cout << "Remove Done!" << endl;
			system("pause");
			break;
		}
		case 9: {
			system("cls");
			cout << "Input Position To Remove: ";
			cin >> pos;
			removePos(list, pos);
			cout << "Remove Done!" << endl;
			system("pause");
			break;
		}
		case 10: {
			system("cls");
			removeAll(list);
			cout << "Remove Done!" << endl;
			system("pause");
			break;
		}
		case 11: {
			system("cls");
			cout << "Input Data To Remove Before: ";
			cin >> val;
			removeBefore(list, val);
			cout << "Remove Done!" << endl;
			system("pause");
			break;
		}
		case 12: {
			system("cls");
			cout << "Input Data To Remove After: ";
			cin >> val;
			removeAfter(list, val);
			cout << "Remove Done!" << endl;
			system("pause");
			break;
		}
		case 13: {
			system("cls");
			cout << "List: ";
			printList(list);
			system("pause");
			break;
		}
		case 14: {
			system("cls");
			cout << "Quantity Of Elements: ";
			cout << sizeList(list) << endl;
			system("pause");
			break;
		}
		case 15: {
			system("cls");
			List* re_list = reverseList(list);
			if (re_list == nullptr) {
				return -1;
			}
			cout << "Reversed List: ";
			printList(re_list);
			delList(re_list);
			system("pause");
			break;
		}
		case 16: {
			system("cls");
			removeDuplicate(list);
			cout << "Remove Done" << endl;
			system("pause");
			break;
		}
		case 17: {
			system("cls");
			cout << "Input Data To Remove: ";
			cin >> val;
			removeElement(list, val);
			cout << "Remove Done" << endl;
			system("pause");
			break;
		}
		}
		system("cls");
		printMenu(choice);
	}
	return 0;
}