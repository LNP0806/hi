#ifndef _LIB_
#define _LIB_

#include <iostream>

using namespace std;

struct node {
	int key;
	node* p_left;
	node* p_right;
};

node* createNode(int data);

void NLR(node* pRoot);

void LNR(node* pRoot);

void LRN(node* pRoot);

void levelOrder(node* pRoot);

node* search(node* pRoot, int x);

void insert(node*& pRoot, int x);

node* createTree(int a[], int n);

void remove(node*& pRoot, int x);

void removeTree(node*& pRoot);

int height(node* pRoot);

int countNode(node* pRoot);

int sumNode(node* pRoot);

int heightNode(node* pRoot, int val);

int countLeaf(node* pRoot);

int countLess(node* pRoot, int x);

int countGreater(node* pRoot, int x);

bool isBST(node* pRoot);

int maxValue(node* pRoot);

int minValue(node* pRoot);

#endif // !_LIB_

