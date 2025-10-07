#ifndef _LIB_DSLK_
#define _LIB_DSLK_
#include <iostream>

using namespace std;

struct Node {
	int key;
	Node* pNext;
};

struct List {
	Node* pHead;
	Node* pTail;
};

Node* newNode(int val);

List* initialize(Node* node);

bool isEmpty(List* list);

int sizeList(List* list);

bool putFront(List*& list, int val);

bool putBack(List*& list, int val);

bool putPos(List*& list, int val, int pos);

bool addBeforeNode(List*& list, int val, Node* p_node);

bool addAfterNode(List*& list, int val, Node* p_node);

bool putBefore(List*& list, int val, int n_key);

bool putAfter(List*& list, int val, int n_key);

void removeHead(List*& list);

void removeTail(List*& list);

void removePos(List*& list, int pos);

void removeAll(List*& list);

void delBeforeNode(List*& list, Node* p);

void delAfterNode(List*& list, Node* p);

void removeBefore(List*& list, int data);

void removeAfter(List*& list, int data);

void printList(List* list);

List* reverseList(List* list);

void delNode(List*& list, Node* p);

void removeDuplicate(List*& list);

void removeElement(List*& list, int data);

void delList(List*& list);

void printMenu(int& n);

int process(List*& list);

#endif // !_LIB_DSLK_
