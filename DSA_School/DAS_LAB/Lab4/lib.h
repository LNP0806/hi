#ifndef _LIB04_
#define _LIB04_
#include <iostream>
#include <queue>

using namespace std;

struct node {
	int key;
	node* p_left;
	node* p_right;
	int height;
};

node* createNode(int data);

int height(node* pRoot);

int getBalance(node* pRoot);

int updateHeight(node* pRoot);

node* leftRotate(node* pRoot);

node* rightRotate(node* pRoot);

void insert(node*& pRoot, int x);

node* createAVLTree(int a[], int n);

void NLR(node* pRoot);

void levelOrder(node* pRoot);

#endif // !_LIB04_
