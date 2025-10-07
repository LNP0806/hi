#ifndef _MY_LIB_LL_
#define _MY_LIB_LL
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

struct SNode {
	int key;
	SNode* pNext;
};

struct SList {
	SNode* pHead;
	SNode* pTail;
};

static SList* initialize();

static bool isEmpty(const SList* r_list);

static SNode* newNode(int value);

int sizeOfList(SList* list);

static SNode* putFront(SList* u_list, int r_val);

static SNode* putBack(SList* u_list, int r_val);

SNode* putIndex(SList* u_list, int r_val, int k);

SNode* putFrontIndex(SList* u_list, int r_val, int k);

SNode* putBackIndex(SList* u_list, int r_val, int k, int n);

SList* inputLinkedSingleList(int& n);

void printLinkedSingleList(SNode* p);

void printIndexElement(SList* list, int n, int& k);

void deleteNode(SNode* p);

void deleteFirstNode(SList* list);

void deleteLastNode(SList* list);

void deleteIndexNode(SList* list, int k);

void deleteNodeHasValueBelowX(SList* list, int x);

void deleteNodeBehindNode(SNode* p, SList* list);

void deleteNodeFrontOfNode(SNode* p, SList* list);

void swapValue(SNode* a, SNode* b);

void sortLinkedList(SList* list);

void deleteList(SList* list);

void printMenu(int& n);

void processMenu();

#endif // !_MY_LIB_LL_
