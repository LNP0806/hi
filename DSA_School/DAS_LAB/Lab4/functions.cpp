#include "lib.h"
  
node* createNode(int data) {
	return new node{ data, nullptr, nullptr, 1 };
}

int height(node* pRoot) {
	if (pRoot == nullptr) return 0;
	return pRoot->height;
}

int getBalance(node* pRoot) {
	if (pRoot == nullptr) return 0;
	return height(pRoot->p_left) - height(pRoot->p_right);
}

int updateHeight(node* pRoot) {
	return 1 + max(height(pRoot->p_left), height(pRoot->p_right));
}

node* leftRotate(node* pRoot) {
	//      root
	//          \
	//           T1
	//             \
	//             T1_right
	node* t1 = pRoot->p_right;
	node* t1_left = t1->p_left;

	t1->p_left = pRoot;
	pRoot->p_right = t1_left;

	//cập nhật lại height
	pRoot->height = updateHeight(pRoot);
	t1->height = updateHeight(t1);

	return t1;
}

node* rightRotate(node* pRoot) {
	//      root
	//     /
	//    T1
	//   /
	//  T1_left
	node* t1 = pRoot->p_left;
	node* t1_right = t1->p_right;

	t1->p_right = pRoot;
	pRoot->p_left = t1_right;

	//cập nhật lại height
	pRoot->height = updateHeight(pRoot);
	t1->height = updateHeight(t1);

	return t1;
}

void insert(node*& pRoot, int x) {
	if (pRoot == nullptr) {
		pRoot = createNode(x);
		return;
	}
	if (pRoot->key > x) {
		insert(pRoot->p_left, x);
	}
	else if (pRoot->key < x) {
		insert(pRoot->p_right, x);
	}
	else return;

	//cập nhật lại độ cao của node vừa thêm
	pRoot->height = updateHeight(pRoot);

	int balance = getBalance(pRoot);
	
	//left-left
	if (balance > 1 && x < pRoot->p_left->key) {
		pRoot = rightRotate(pRoot);
	}
	//right-right
	else if (balance < -1 && x > pRoot->p_right->key) {
		pRoot = leftRotate(pRoot);
	}
	//left-right
	else if (balance > 1 && x > pRoot->p_left->key) {
		pRoot->p_left = leftRotate(pRoot->p_left);
		pRoot = rightRotate(pRoot);
	}
	//right-left
	else if (balance < -1 && x < pRoot->p_left->key) {
		pRoot->p_right = rightRotate(pRoot->p_right);
		pRoot = leftRotate(pRoot);
	}
}

node* createAVLTree(int a[], int n) {
	node* pRoot = createNode(a[0]);
	for (int i = 1; i < n; i++) {
		insert(pRoot, a[i]);
	}
	return pRoot;
}

void NLR(node* pRoot) {
	if (pRoot == nullptr) return;
	cout << pRoot->key << "-" << pRoot->height << " ";
	NLR(pRoot->p_left);
	NLR(pRoot->p_right);
}

void levelOrder(node* pRoot) {
	queue<node*> q;
	q.push(pRoot);

	while (!q.empty()) {
		int size = q.size();

		for (int i = 0; i < size; i++) {
			node* tmp = q.front();
			q.pop();
			cout << tmp->key << " ";

			if (tmp->p_left) q.push(tmp->p_left);
			if (tmp->p_right) q.push(tmp->p_right);
		}
		cout << endl;
	}
}

