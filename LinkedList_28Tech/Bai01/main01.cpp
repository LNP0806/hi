#include <iostream>
#include <iomanip>

using namespace std;

struct SinhVien {
	char mssv[20];
	char name[50];
	double gpa;
};

struct SNode {
	SinhVien data;
	SNode* pNext;
};

struct SList {
	SNode* pHead;
	SNode* pTail;
};

SNode* newNode(SinhVien a) {
	return new SNode{ a, nullptr };
}

SList* initialize() {
	return new SList{ nullptr, nullptr };
}

bool isEmpty(SList* list) {
	if (list->pHead == nullptr) {
		return true;
	}
	return false;
}

int sizeList(SList* list) {
	SNode* tmp = list->pHead;
	int cnt = 1;
	while (tmp != nullptr) {
		cnt++;
		tmp = tmp->pNext;
	}
	return cnt;
}

SNode* putFront(SList* list, SinhVien a) {
	SNode* new_node = newNode(a);
	if (isEmpty(list)) {
		list->pHead = new_node;
		list->pTail = new_node;
		return new_node;
	}
	
	new_node->pNext = list->pHead;
	list->pHead = new_node;
	return new_node;
}

SNode* putBack(SList* list, SinhVien a) {
	SNode* new_node = newNode(a);
	if (isEmpty(list)) {
		list->pHead = new_node;
		list->pTail = new_node;
	}

	list->pTail->pNext = new_node;
	list->pTail = new_node;
	return new_node;
}

void swapData(SNode* a, SNode* b) {
	SinhVien tmp = a->data;
	a->data = b->data;
	b->data = tmp;
}

SNode* putIndex(SList* list, SinhVien a, int idx) {
	if (idx == 1) {
		return putFront(list, a);
	}

	if (idx == sizeList(list)) {
		return putBack(list, a);
	}

	SNode* p = list->pHead;
	while (idx != 1) {
		p = p->pNext;
		idx--;
	}
	SNode* new_node = newNode(a);
	new_node->pNext = p->pNext;
	p->pNext = new_node;
	swapData(new_node, p);
	return new_node;
}

SinhVien inputStudent() {
	SinhVien new_student;
	cin.getline(new_student.mssv, 20);
	cin.getline(new_student.name, 50);
	cin >> new_student.gpa;
	cin.ignore();
	return new_student;
}

void process(SList* list, int& n) {
	cin >> n;
	cin.ignore();
	int choice = 0;
	for (int i = 0; i < n; i++) {
		cin >> choice;
		cin.ignore();
		switch (choice) {
		case 1: {
			SinhVien a = inputStudent();
			putFront(list, a);
			break;
		}
		case 2: {
			SinhVien a = inputStudent();
			putBack(list, a);
			break;
		}
		case 3: {
			int idx = 0;
			cin >> idx;
			cin.ignore();
			SinhVien a = inputStudent();
			putIndex(list, a, idx);
			break;
		}
		}
	}
}

void printStudent(SinhVien a) {
	cout << a.mssv << " " << a.name << " ";
	cout << setprecision(2) << fixed << a.gpa << endl;
}

void printStudentList(SList* list) {
	SNode* p = list->pHead;
	while (p != nullptr) {
		printStudent(p->data);
		p = p->pNext;
	}
}

int main() {
	int n = 0;
	SList* list_student = initialize();
	process(list_student, n);
	printStudentList(list_student);

	return 0;
}