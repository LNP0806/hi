#include <iostream>
#include <queue>

struct node {
	int key;
	node* p_left;
	node* p_right;
	int height;
};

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
	node* t1 = pRoot->p_left;
	node* t1_right = t1->p_right;

	t1->p_right = pRoot;
	pRoot->p_left = t1_right;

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
	//left-right
	else if (balance < -1 && x > pRoot->p_right->key) {
		pRoot = leftRotate(pRoot);
	}
	//right-right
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

void remove(node*& pRoot, int x) {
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

void remove(node*& pRoot, int x) {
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
	// Nếu cây chỉ có một nút
	if (!root) return root;

	// Cập nhật chiều cao
	root->height = 1 + max(getHeight(root->left), getHeight(root->right));

	// Kiểm tra và cân bằng lại cây
	int balance = getBalance(root);

	// Mất cân bằng trái-trái
	if (balance > 1 && getBalance(root->left) >= 0)
		return rotateRight(root);

	// Mất cân bằng trái-phải
	if (balance > 1 && getBalance(root->left) < 0) {
		root->left = rotateLeft(root->left);
		return rotateRight(root);
	}

	// Mất cân bằng phải-phải
	if (balance < -1 && getBalance(root->right) <= 0)
		return rotateLeft(root);

	// Mất cân bằng phải-trái
	if (balance < -1 && getBalance(root->right) > 0) {
		root->right = rotateRight(root->right);
		return rotateLeft(root);
	}

	return root;
}

int partition(vector<int>& arr, int low, int high) {

	int pivot = arr[high];
	int i = low - 1;
	for (int j = low; j <= high - 1; j++) {
		if (arr[j] < pivot) {
			i++;
			swap(arr[i], arr[j]);
		}
	}
	swap(arr[i + 1], arr[high]);
	return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
	if (low < high) {
		int pi = partition(arr, low, high);
		quickSort(arr, low, pi - 1);
		quickSort(arr, pi + 1, high);
	}
}