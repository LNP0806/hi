#include <iostream>
#include <cmath>
#include <fstream>
#include <string>
#include <queue>

using namespace std;

#define ESP 1e-9

bool isEqual(float a, float b) {
	if (abs(a - b) <= ESP) return true;
	return false;
}

struct Movie {
	string id, title, genres, director;
	int year, ratingCount, runtime;
	float rating;
};

struct Node {
	Movie data;
	int height;
	Node* pLeft, * pRight;
};

int getHeight(Node* p) {
	if (p == nullptr) return 0;
	return p->height;
}

int getBalance(Node* p) {
	if (p == nullptr) return 0;
	return getHeight(p->pLeft) - getHeight(p->pRight);
}

int updateHeight(Node* p) {
	return 1 + max(getHeight(p->pLeft), getHeight(p->pRight));
}

Node* rightRotate(Node* pRoot) {
	Node* t = pRoot->pLeft;
	Node* t_right = t->pRight;

	t->pRight = pRoot;
	pRoot->pLeft = t_right;

	pRoot->height = updateHeight(pRoot);
	t->height = updateHeight(t);

	return t;
}

Node* leftRotate(Node* pRoot) {
	Node* t = pRoot->pRight;
	Node* t_left = t->pLeft;

	t->pLeft = pRoot;
	pRoot->pRight = t_left;

	pRoot->height = updateHeight(pRoot);
	t->height = updateHeight(t);

	return t;
}

void Insert(Node*& pRoot, Movie inpMovie) {
	if (pRoot == nullptr) {
		pRoot = new Node{ inpMovie, 0, nullptr, nullptr };
		return;
	}
	else if (pRoot->data.rating < inpMovie.rating) return Insert(pRoot->pRight, inpMovie);
	else if (pRoot->data.rating > inpMovie.rating || isEqual(pRoot->data.rating, inpMovie.rating)) return Insert(pRoot->pLeft, inpMovie);
	
	pRoot->height = updateHeight(pRoot);

	int balance = getBalance(pRoot);

	if (balance < -1 && pRoot->data.rating < inpMovie.rating) {
		pRoot = leftRotate(pRoot);
	}
	else if (balance > 1 && (pRoot->data.rating > inpMovie.rating || isEqual(pRoot->data.rating, inpMovie.rating))) {
		pRoot = rightRotate(pRoot);
	}
	else if (balance < -1 && (pRoot->data.rating > inpMovie.rating || isEqual(pRoot->data.rating, inpMovie.rating))) {
		pRoot->pRight = rightRotate(pRoot->pRight);
		pRoot = leftRotate(pRoot);
	}
	else if (balance > 1 && pRoot->data.rating < inpMovie.rating) {
		pRoot->pLeft = leftRotate(pRoot->pLeft);
		pRoot = rightRotate(pRoot);
	}
}

void CreatetreeFromFile(string fileName, Node*& pRoot) {
	ifstream in;
	in.open(fileName, ios::in);
	if (!in.is_open()) {
		cout << "can't open file!" << endl;
	}

	while (!in.eof()) {
		Movie inp;
		getline(in, inp.id, ' ');
		getline(in, inp.title, ' ');
		in >> inp.year;
		in >> inp.rating;
		in >> inp.ratingCount;
		in >> inp.runtime;
		getline(in, inp.genres, ' ');
		getline(in, inp.director);

		Insert(pRoot, inp);
	}
}

void LNR(Node* pRoot) {
	if (pRoot == nullptr) return;
	LNR(pRoot->pLeft);
	cout << pRoot->data.id << " ";
	LNR(pRoot->pRight);
}

void levelOrder(Node* pRoot) {
	queue<Node*> q;
	q.push(pRoot);

	while (!q.empty()) {
		int size = q.size();

		for (int i = 0; i < size; i++) {
			Node* tmp = q.front();
			q.pop();

			cout << "{" << tmp->data.id << ", " << tmp->data.rating << "} ";

			if (tmp->pLeft != nullptr) q.push(tmp->pLeft);
			if (tmp->pRight != nullptr) q.push(tmp->pRight);
		}
		cout << endl;
	}
}

void Remove(Node*& pRoot, float inpRating) {
	if (pRoot == nullptr) {
		return;
	}
	else if (pRoot->data.rating < inpRating) return Remove(pRoot->pRight, inpRating);
	else if (pRoot->data.rating > inpRating) return Remove(pRoot->pLeft, inpRating);
	else {
		Node* tmp = pRoot;
		if (tmp->pLeft == nullptr && tmp->pRight == nullptr) {
			pRoot = nullptr;
			delete tmp;
		}
		else if (tmp->pLeft == nullptr) {
			pRoot = pRoot->pRight;
			delete tmp;
		}
		else if (tmp->pRight == nullptr) {
			pRoot = pRoot->pLeft;
			delete tmp;
		}
		else {
			Node* dummy = tmp->pRight;
			while (dummy->pLeft != nullptr) dummy = dummy->pLeft;
			tmp->data = dummy->data;
			Remove(pRoot->pRight, dummy->data.rating);	
		}
		return;
	}

	pRoot->height = updateHeight(pRoot);

	int balance = getBalance(pRoot);

	if (balance < -1 && pRoot->data.rating < inpRating) {
		pRoot = leftRotate(pRoot);
	}
	else if (balance > 1 && (pRoot->data.rating > inpRating || isEqual(pRoot->data.rating, inpRating))) {
		pRoot = rightRotate(pRoot);
	}
	else if (balance < -1 && (pRoot->data.rating > inpRating || isEqual(pRoot->data.rating, inpRating))) {
		pRoot->pRight = rightRotate(pRoot->pRight);
		pRoot = leftRotate(pRoot);
	}
	else if (balance > 1 && pRoot->data.rating < inpRating) {
		pRoot->pLeft = leftRotate(pRoot->pLeft);
		pRoot = rightRotate(pRoot);
	}
}

int main() {
	string fileName = "data_01.txt";

	Node* pRoot = nullptr;

	CreatetreeFromFile(fileName, pRoot);

	Remove(pRoot, 8.4);

	levelOrder(pRoot);

	return 0;
}