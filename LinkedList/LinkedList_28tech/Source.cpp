#include <iostream>

using namespace std;

struct Node {
	int data; // lưu giá trị
	Node* next; // lưu địa chỉ của phần tử tiếp theo
};

// Tạo node mới
Node* makeNode(int value) {
	Node* newnode = new Node();
	newnode->data = value;
	newnode->next = nullptr;
	return newnode;
}

// Kiểm tra danh sách rỗng
bool isEmpty(Node* node) {
	return node == nullptr;
}

// Đếm số phần tử
int Size(Node* node) {
	int cnt = 0;
	while (node != nullptr) {
		cnt++;
		node = node->next;
	}
	return cnt;
}

// Thêm phần tử vào đầu
void insertFirstNode(int n_value, Node* list){
	Node* tmp = makeNode(n_value);
	if (isEmpty(list)) {
		list = tmp;
	}
	else {
		tmp->next = list;
		list = tmp;
	}
}

void insertLastNode(int n_value, Node* list) {
	Node* tmp = makeNode(n_value);
	if (isEmpty(list)) {
		list = tmp;
	}
	else {
		Node
	}
}

int main() {
	cout << sizeof(Node) << endl;
	return 0;
}