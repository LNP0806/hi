#include <iostream>

using namespace std;

struct TNode {
	int key;
	TNode* pLeft;
	TNode* pRight;
};

struct BSTree {
	TNode* pRoot;
};

BSTree* initialize() {
	BSTree* tree = new BSTree;
	tree->pRoot;
	return tree;
}

bool isEmpty(BSTree* tree) {
	if (tree->pRoot == nullptr) {
		return true;
	}
	return false;
}

TNode* newNode(int val) {
	TNode* new_node = new TNode;
	new_node->key = val;
	new_node->pLeft = nullptr;
	new_node->pRight = nullptr;
	return new_node;
}

void insert(BSTree* tree, int val) {
	TNode* new_node = newNode(val);
	if (isEmpty(tree)) {
		tree->pRoot->key = val;
		tree->pRoot->pLeft = tree->pRoot->pRight = nullptr;
	}
	TNode* p = tree->pRoot;
	while (p != nullptr) {
		if (val < p->key) {
			p = p->pLeft;
			continue;
		}
		if (val > p->key) {
			p = p->pRight;
			continue;
		}
		if (val == p->key) {
			cout << "Value is invalid!" << endl;
			return;
		}
	}
	p = new_node;
}

int main() {
	BSTree* tree = initialize();
	insert(tree, 2);
	return 0;
}