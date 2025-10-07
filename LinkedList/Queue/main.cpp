#include <iostream>

using namespace std;

struct SNode {
	int data;
	SNode* pNext;
};

struct Queue {
	SNode* Front;
	SNode* Back;
};

SNode* newNode(int val) {
	return new SNode{ val, nullptr };
}

Queue* initialize() {
	return new Queue{ nullptr, nullptr };
}

bool isEmpty(Queue* queue) {
	if (queue->Front == nullptr) {
		return true;
	}
	return false;
}

SNode* enqueue(Queue* queue, int val) {
	SNode* new_node = newNode(val);
	if (isEmpty(queue)) {
		queue->Front = queue->Back = new_node;
		return new_node;
	}

	queue->Back->pNext = new_node;
	queue->Back = new_node;
	return new_node;
}

SNode* dequeue(Queue* queue) {
	if (isEmpty(queue)) {
		cout << "Queue is empty!" << endl;
		return nullptr;
	}
	SNode* p = queue->Front;
	queue->Front = queue->Front->pNext;
	if (queue->Front == queue->Back) {
		queue->Front = queue->Back = nullptr;
	}
	return p;
}

void printQueue(SNode* p) {
	while (p != nullptr) {
		cout << p->data << " ";
		p = p->pNext;
	}
	cout << endl;
}

int main() {
	int n = 0;
	Queue* queue = initialize();
	cin >> n;
	int val = 0;
	for (int i = 0; i < n; i++) {
		cin >> val;
		enqueue(queue, val);
	}
	SNode* p = dequeue(queue);
	if (p != nullptr) {
		cout << p->data << endl;
	}
	printQueue(queue->Front);
	return 0;
}