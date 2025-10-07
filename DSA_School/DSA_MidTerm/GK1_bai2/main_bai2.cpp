#include <iostream>
#include <queue>

using namespace std;

struct BSTnode {
	int key;
	BSTnode* pLeft;
	BSTnode* pRight;
};

BSTnode* createBSTNode(int data) {
	return new BSTnode{ data, nullptr, nullptr };
}

void insert(BSTnode* &root, int data) {
	if (root == nullptr) {
		root = createBSTNode(data);
		return;
	}
	else if (root->key > data) insert(root->pLeft, data);
	else if (root->key < data) insert(root->pRight, data);
	else return;
}

BSTnode* createBST(int a[], int n) {
	BSTnode* root = createBSTNode(a[0]);
	for (int i = 1; i < n; i++) {
		insert(root, a[i]);
	}
	return root;
}

void inputArr(int a[], int& n) {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
}

void NLR(BSTnode* root) {
	if (root == nullptr) return;
	cout << root->key << " ";
	NLR(root->pLeft);
	NLR(root->pRight);
}

int Level(BSTnode* root, BSTnode* p) {
	queue<BSTnode*> q;
	q.push(root);
	int level = 0;
	int levelNode = 0;

	while (!q.empty()) {
		int n = q.size();
		level++;

		for (int i = 0; i < n; i++) {
			if (p == q.front()) return levelNode = level;
			BSTnode* tmp = q.front();
			q.pop();

			if (tmp->pLeft) q.push(tmp->pLeft);
			if (tmp->pRight) q.push(tmp->pRight);
		}
	}
	return level - levelNode + 1;
}

BSTnode* search(BSTnode* root, int x) {
	if (root == nullptr) return nullptr;
	if (root->pLeft != nullptr && root->pLeft->key == x) {
		if (root->pLeft->pRight == nullptr) return root;
		BSTnode* p = root->pLeft->pRight;
		while (p->pLeft != nullptr) {
			p = p->pLeft;
		}
		return p;
	}
	if (root->key == x && root->pRight != nullptr) return root->pRight;
	else if(root->key == x && root->pRight == nullptr) return nullptr;
	if (root->key > x) return search(root->pLeft, x);
	if (root->key < x) return search(root->pRight, x);
	return nullptr;
}

float averangeNode(BSTnode* root, int a, int b) {
	static float res = 0;

}

int main() {
	int a[100];
	int n;

	inputArr(a, n);

	BSTnode* root = createBST(a, n);
	NLR(root);

	cout << search(root, 1)->key << endl;

	return 0;
}