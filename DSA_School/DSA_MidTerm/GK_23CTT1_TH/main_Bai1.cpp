#include <iostream>
#include <queue>

using namespace std;

struct nodeBST {
	int key;
	nodeBST* pLeft;
	nodeBST* pRight;
};

nodeBST* createNode(int data) {
	return new nodeBST{ data, nullptr, nullptr };
}

void Insert(nodeBST* &root, int x) {
	if (root == nullptr) root = createNode(x);
	if (root->key < x) Insert(root->pRight, x);
	else if (root->key > x) Insert(root->pLeft, x);
	else return;
}

nodeBST* createBST(int a[], int n) {
	nodeBST* root = createNode(a[0]);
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

nodeBST* findClosetNode(nodeBST* root, int x) {
	queue<nodeBST*> q;
	q.push(root);

	while (!q.empty()) {
		int size = q.size();
		bool found = false;

		for (int i = 0; i < size; i++) {
			nodeBST* tmp = q.front();
			q.pop();

			if (found == true) return tmp;
			if (tmp->key == x) found = true;

			if (tmp->pLeft) q.push(tmp->pLeft);
			if (tmp->pRight) q.push(tmp->pRight);
		}
	}
	return nullptr;
}

int main() {
	int a[100];
	int n = 0;

	inputArr(a, n);
	int x = 0;
	cin >> x;

	nodeBST* root = createBST(a, n);

	nodeBST* res = findClosetNode(root, x);

	if (res != nullptr) cout << res->key << endl;
	else cout << "No Solution" << endl;

	return 0;
}