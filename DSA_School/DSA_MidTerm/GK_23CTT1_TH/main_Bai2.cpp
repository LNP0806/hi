#include <iostream>

using namespace std;

struct nodeAVL {
	int key;
	int height;
	nodeAVL* pLeft;
	nodeAVL* pRight;
};

nodeAVL* createNode(int data) {
	return new nodeAVL{ data, 1, nullptr, nullptr };
}

int getHeight(nodeAVL* root) {
	if (root == nullptr) return 0;
	return root->height;
}

int updateHeight(nodeAVL* root) {
	if (root == nullptr) return 0;
	return 1 + max(getHeight(root->pLeft), getHeight(root->pRight));
}

int getBalance(nodeAVL* root) {
	if (root == nullptr) return 0;
	return getHeight(root->pLeft) - getHeight(root->pRight);
}

nodeAVL* leftRotate(nodeAVL* root) {
	nodeAVL* t1 = root->pRight;
	nodeAVL* t1_l = t1->pLeft;

	t1->pLeft = root;
	root->pRight = t1_l;

	root->height = updateHeight(root);
	t1->height = updateHeight(t1);

	return t1;
}

nodeAVL* rightRotate(nodeAVL* root) {
	nodeAVL* t1 = root->pLeft;
	nodeAVL* t1_r = t1->pRight;

	t1->pRight = root;
	root->pLeft = t1_r;

	root->height = updateHeight(root);
	t1->height = updateHeight(t1);

	return t1;
}

void Insert(nodeAVL*& root, int x) {
	if (root == nullptr) {
		root = createNode(x);
		return;
	}
	if (root->key < x) Insert(root->pRight, x);
	else if (root->key > x) Insert(root->pLeft, x);
	else return;

	root->height = updateHeight(root);

	int balance = getBalance(root);

	if (balance > 1 && root->pLeft->key > x) {
		root = rightRotate(root);
	}
	else if (balance < -1 && root->pRight->key < x) {
		root = leftRotate(root);
	}
	else if (balance > 1 && root->pLeft->key < x) {
		root->pLeft = leftRotate(root->pLeft);
		root = rightRotate(root);
	}
	else if (balance < -1 && root->pRight->key > x) {
		root->pRight = rightRotate(root->pRight);
		root = leftRotate(root);
	}
}

nodeAVL* findLCA(nodeAVL* root, int p, int q) {
	if (root->key > q && root->key < p || root->key < q && root->key > p) return root;
	else if (root->key > q && root->key > p && root->pLeft->key == max(p, q)) return root;
	else if (root->key < q && root->key < p && root->pRight->key == min(p, q)) return root;
	else if (root->key > q && root->key > p) return findLCA(root->pLeft, p, q);
	else if (root->key < q && root->key < p) return findLCA(root->pRight, p, q);
	else return nullptr;
}

nodeAVL* createAVL(int a[], int n) {
	nodeAVL* root = createNode(a[0]);
	for (int i = 1; i < n; i++) {
		Insert(root, a[i]);
	}
	return root;
}

void inputArr(int a[], int& n) {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}

int main() {
	int a[100];
	int n = 0;

	int p, q;

	inputArr(a, n);
	cin >> p >> q;

	nodeAVL* root = createAVL(a, n);

	nodeAVL* res = findLCA(root, p, q);

	cout << res->key;

	return 0;
}