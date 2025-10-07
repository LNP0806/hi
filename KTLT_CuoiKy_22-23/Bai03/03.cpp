#include <iostream>
#include <cmath>

using namespace std;

struct Node {
	int data;
	Node* pNext;
};

bool isPrime(int n) {
	if (n < 2) {
		return false;
	}
	if (n == 2) {
		return true;
	}
	if (n % 2 == 0) {
		return false;
	}
	for (int i = 3; i <= sqrt(n); i+=2) {
		if (n % i == 0) {
			return false;
		}
	}
	return true;
}

int countPrime(Node* h) {
	static int cnt = 0;
	if (h == nullptr) {
		return cnt;
	}
	if (isPrime(h->data)) {
		cnt++;
	}
	return countPrime(h->pNext);
}

void push(Node*& h, int val) {
	Node* new_node = new Node;
	new_node->data = val;
	new_node->pNext = nullptr;
	if (h == nullptr) {
		h = new_node;
		return;
	}
	Node* p = h;
	while (p->pNext != nullptr) {
		p = p->pNext;
	}
	p->pNext = new_node;
}

int main() {
	int n = 0;
	cout << "Input n: ";
	cin >> n;
	Node* head = nullptr;
	for (int i = 0; i < n; i++) {
		int val = 0;
		cin >> val;
		push(head, val);
	}
	cout << countPrime(head) << endl;
	return 0;
}