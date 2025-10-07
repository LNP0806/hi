#include "lib.h"

node* createNode(int data) {
	return new node{ data, nullptr, nullptr };
}

void NLR(node* pRoot) {
	if (pRoot != nullptr) {
		cout << pRoot->key << " ";
		NLR(pRoot->p_left);
		NLR(pRoot->p_right);
	}
}

void LNR(node* pRoot) {
	if (pRoot != nullptr) {
		LNR(pRoot->p_left);
		cout << pRoot->key << " ";
		LNR(pRoot->p_right);
	}
}

void LRN(node* pRoot) {
	if (pRoot != nullptr) {
		LRN(pRoot->p_left);
		LRN(pRoot->p_right);
		cout << pRoot->key << " ";
	}
}

void levelOrder(node* pRoot) {
	if (pRoot != nullptr) {
		cout << pRoot->key << " ";
		levelOrder(pRoot->p_left);
		levelOrder(pRoot->p_right);
	}
}

node* search(node* pRoot, int x) {
	if (pRoot != nullptr) {
		if (pRoot->key == x) return pRoot;
		else if (pRoot->key > x) return search(pRoot->p_left, x);
		else return search(pRoot->p_right, x);
	}
	return nullptr;
}

void insert(node* &pRoot, int x) {
	if (pRoot != nullptr) {
		if (pRoot->key > x) return insert(pRoot->p_left, x);
		else if (pRoot->key < x) return insert(pRoot->p_right, x);
		else return;
	}
	node* new_node = createNode(x);
	pRoot = new_node;
	return;
}

node* createTree(int a[], int n) {
	node* pRoot = createNode(a[0]);
	for (int i = 1; i < n; i++) {
		insert(pRoot, a[i]);
	}
	return pRoot;
}

void remove(node* &pRoot, int x) {
	if (pRoot != nullptr) {
		if (pRoot->key < x) remove(pRoot->p_right, x);
		else if (pRoot->key > x) remove(pRoot->p_left, x);
		else {
			node* tmp = pRoot;
			if (pRoot->p_left == nullptr && pRoot->p_right == nullptr) {
				pRoot = nullptr;
				delete tmp;
			}
			else if (pRoot->p_left == nullptr) {
				pRoot = pRoot->p_right;
				delete tmp;
			}
			else if (pRoot->p_right == nullptr) {
				pRoot = pRoot->p_left;
				delete tmp;
			}
			else {
				node* dummy = tmp->p_right;
				while (dummy->p_left != nullptr) dummy = dummy->p_left;
				tmp->key = dummy->key;
				remove(pRoot->p_right, dummy->key);
			}
		}
	}
	else return;
}

void removeTree(node*& pRoot) {
	if (pRoot != nullptr) {
		removeTree(pRoot->p_left);
		removeTree(pRoot->p_right);
		node* tmp = pRoot;
		pRoot = nullptr;
		delete tmp;
	}
	else return;
}

int height(node* pRoot) {
	if (pRoot == nullptr) return 0;
	int height_left = height(pRoot->p_left);
	int height_right = height(pRoot->p_right);
	return max(height_left, height_right) + 1;
}

int countNode(node* pRoot) {
	if (pRoot == nullptr) return 0;
	return countNode(pRoot->p_left) + countNode(pRoot->p_right) + 1;
}

int sumNode(node* pRoot) {
	if (pRoot == nullptr) return 0;
	return sumNode(pRoot->p_left) + sumNode(pRoot->p_right) + pRoot->key;
}

int heightNode(node* pRoot, int val) {
	if (pRoot == nullptr) return -1;
	else {
		if (pRoot->key > val) return heightNode(pRoot->p_left, val) + 1;
		else if (pRoot->key < val) return heightNode(pRoot->p_right, val) + 1;
		else return 1;
	}
}

int countLeaf(node* pRoot) {
	if (pRoot == nullptr) return 0;
	else if (pRoot->p_left == nullptr && pRoot->p_right == nullptr) return 1;
	else {
		return countLeaf(pRoot->p_left) + countLeaf(pRoot->p_right);
	}
}

int countLess(node* pRoot, int x) {
	if (pRoot == nullptr) return 0;
	else {
		if (pRoot->key >= x) return countLess(pRoot->p_left, x);
		else return countLess(pRoot->p_left, x) + countLess(pRoot->p_right, x) + 1;
	}
}

int countGreater(node* pRoot, int x) {
	if (pRoot == nullptr) return 0;
	else {
		if (pRoot->key <= x) return countGreater(pRoot->p_right, x);
		else return countGreater(pRoot->p_right, x) + countGreater(pRoot->p_left, x) + 1;
	}
}

bool isBST(node* pRoot) {
	if (pRoot == nullptr) return true;
	if (pRoot->p_left != nullptr && maxValue(pRoot->p_left) >= pRoot->key) return false;
	if (pRoot->p_right != nullptr && minValue(pRoot->p_right) <= pRoot->key) return false;
	return isBST(pRoot->p_left) && isBST(pRoot->p_right);
}

int maxValue(node* pRoot) {
	if (pRoot == nullptr) return INT_MIN;
	return max({ pRoot->key, maxValue(pRoot->p_left), maxValue(pRoot->p_right) });
}

int minValue(node* pRoot) {
	if (pRoot == nullptr) return INT_MAX;
	return min({ pRoot->key, minValue(pRoot->p_left), minValue(pRoot->p_right) });
}
