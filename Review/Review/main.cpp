#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <algorithm>

using namespace std;

//AVL

struct Node {
	int key;
	int height;
	Node* pLeft;
	Node* pRight;
};

int getHeight(Node* pRoot) {
	if (!pRoot) return 0;
	return pRoot->height;
}

int updateHeight(Node* pRoot) {
	return 1 + max(getHeight(pRoot->pLeft), getHeight(pRoot->pRight));
}

int getBalance(Node* pRoot) {
	return getHeight(pRoot->pLeft) - getHeight(pRoot->pRight);
}

Node* leftRotate(Node* pRoot) {
	Node* t1 = pRoot->pRight;
	Node* t1_left = t1->pLeft;

	t1->pLeft = pRoot;
	pRoot->pRight = t1_left;

	pRoot->height = updateHeight(pRoot);
	t1->height = updateHeight(t1);

	return t1;
}

Node* rightRotate(Node* pRoot) {
	Node* t1 = pRoot->pLeft;
	Node* t1_right = t1->pRight;

	t1->pRight = pRoot;
	pRoot->pLeft = t1_right;

	pRoot->height = updateHeight(pRoot);
	t1->height = updateHeight(t1);

	return t1;
}


//Insert AVL
void Insert(Node*& pRoot, int data) {
	if (!pRoot) {
		pRoot = new Node{ data, 1, nullptr, nullptr };
		return;
	}
	else if (pRoot->key > data) Insert(pRoot->pLeft, data);
	else if (pRoot->key < data) Insert(pRoot->pRight, data);
	else return;

	pRoot->height = updateHeight(pRoot);

	int balance = getBalance(pRoot);

	if (balance < -1 && pRoot->pRight->key < data) {
		pRoot = leftRotate(pRoot);
	}
	else if (balance > 1 && pRoot->pLeft->key > data) {
		pRoot =  rightRotate(pRoot);
	}
	else if (balance < -1 && pRoot->pRight->key > data) {
		pRoot->pRight = rightRotate(pRoot->pRight);
		pRoot = leftRotate(pRoot);
	}
	else if (balance > 1 && pRoot->pLeft->key < data) {
		pRoot->pLeft = leftRotate(pRoot->pLeft);
		pRoot = rightRotate(pRoot);
	}
}

//Remove AVL
void Remove(Node*& pRoot, int data) {
	if (!pRoot) {
		return;
	}
	else if (pRoot->key > data) Insert(pRoot->pLeft, data);
	else if (pRoot->key < data) Insert(pRoot->pRight, data);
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
			tmp->key = dummy->key;
			Remove(pRoot->pRight, dummy->key);
		}
		return;
	}

	pRoot->height = updateHeight(pRoot);

	int balance = getBalance(pRoot);

	if (balance < -1 && pRoot->pRight->key < data) {
		pRoot = leftRotate(pRoot);
	}
	else if (balance > 1 && pRoot->pLeft->key > data) {
		pRoot = rightRotate(pRoot);
	}
	else if (balance < -1 && pRoot->pRight->key > data) {
		pRoot->pRight = rightRotate(pRoot->pRight);
		pRoot = leftRotate(pRoot);
	}
	else if (balance > 1 && pRoot->pLeft->key < data) {
		pRoot->pLeft = leftRotate(pRoot->pLeft);
		pRoot = rightRotate(pRoot);
	}
}

//Level Order
void levelorder(Node* pRoot) {
	queue<Node*> q;
	q.push(pRoot);
	
	while (!q.empty()) {
		int size = q.size();

		for (int i = 0; i < size; i++) {
			Node* tmp = q.front();
			q.pop();

			cout << tmp->key << " ";

			if (!tmp->pLeft) q.push(tmp->pLeft);
			if (!tmp->pRight) q.push(tmp->pRight);
		}
		cout << endl;
	}
}

//BFS DFS

void inpAdj(vector<vector<int>>& adj, int n, int e) {
	for (int i = 0; i < e; i++) {
		int a, b;
		cin >> a >> b;

		adj[a].push_back(b);
		adj[b].push_back(a);
	}
}

void BFS(vector<vector<int>> adj, int start, int end) {
	queue<int> q;
	vector<int> parents(adj.size(), -1);
	vector<bool> visited(adj.size(), false);

	q.push(start);
	visited[start] = -1;

	while (!q.empty()) {
		int curr = q.front();
		q.pop();

		if (curr == end) {
			break;
		}

		for (int i = 0; i < adj[curr].size(); i++) {
			if (!visited[adj[curr][i]]) {
				visited[adj[curr][i]] = true;
				parents[adj[curr][i]] = curr;
				q.push(adj[curr][i]);
			}
		}
	}

	stack<int> s;
	if (visited[end]) {
		for (int i = end; i != -1; i = parents[i]) {
			s.push(i);
		}
	}
	while (!s.empty()) {
		cout << s.top() << " ";
		s.pop();
	}
}

void DFS(vector<vector<int>> adj, int start, int end) {
	stack<int> s;
	vector<int> parents(adj.size(), -1);
	vector<bool> visited(adj.size(), false);

	s.push(start);
	visited[start] = -1;

	while (!s.empty()) {
		int curr = s.top();
		s.pop();

		if (curr == end) {
			break;
		}

		for (int i = 0; i < adj[curr].size(); i++) {
			if (!visited[adj[curr][i]]) {
				visited[adj[curr][i]] = true;
				parents[adj[curr][i]] = curr;
				s.push(adj[curr][i]);
			}
		}
	}

	stack<int> reverse;
	if (visited[end]) {
		for (int i = end; i != -1; i = parents[i]) {
			reverse.push(i);
		}
	}
	while (!reverse.empty()) {
		cout << reverse.top() << " ";
		reverse.pop();
	}
}

vector<vector<int>> findAllPathsBFS(vector<vector<int>> adj, int start, int end) {
	queue<vector<int>> q;
	vector<vector<int>> allPaths;

	q.push({ start });
	while (!q.empty()) {
		vector<int> path = q.front();
		q.pop();

		int curr = path.back();

		if (curr == end) {
			allPaths.push_back(path);
			continue;
		}

		for (int i = 0; i < adj[curr].size(); i++) {
			bool check = false;
			for (int j = 0; j < path.size(); j++) {
				if (path[j] == adj[curr][i]) {
					check = true;
					break;
				}
			}
			if (!check) {
				vector<int> newPath = path;
				newPath.push_back(adj[curr][i]);
				q.push(newPath);
			}
		}
	}
	return allPaths;
}

vector<vector<int>> findAllPathsDFS(vector<vector<int>> adj, int start, int end) {
	stack<vector<int>> s;
	vector<vector<int>> allPaths;

	s.push({ start });
	while (!s.empty()) {
		vector<int> path = s.top();
		s.pop();

		int curr = path.back();

		if (curr == end) {
			allPaths.push_back(path);
			continue;
		}

		for (int i = 0; i < adj[curr].size(); i++) {
			bool check = false;
			for (int j = 0; j < path.size(); j++) {
				if (path[j] == adj[curr][i]) {
					check = true;
					break;
				}
			}
			if (!check) {
				vector<int> newPath = path;
				newPath.push_back(adj[curr][i]);
				s.push(newPath);
			}
		}
	}
	return allPaths;
}

// Dijktra

void inpAdjDijktra(vector<vector<pair<int, int>>> adj, int e) {
	for (int i = 0; i < e; i++) {
		int x, y, w;
		cin >> x >> y >> w;
		adj[x].push_back({ y, w });
		adj[y].push_back({ x, w });
	}
}

void dijktra(vector<vector<pair<int, int>>> adj, int start, int n) {
	vector<int> dis(n + 1, INT_MAX);
	dis[start] = 0;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

	pq.push({ 0, start });

	while (!pq.empty()) {
		pair<int, int> curr = pq.top();
		pq.pop();

		int u = curr.second;
		int d = curr.first;

		if (d > dis[u]) continue;

		for (int i = 0; i < adj[u].size(); i++) {
			int v = adj[u][i].first;
			int w = adj[u][i].second;

			if (dis[v] > dis[u] + w) {
				dis[v] = dis[u] + w;
				pq.push({ dis[v], v });
			}
		}
	}

	for (int i = 0; i < n; i++) {
		cout << i << ": " << dis[i] << endl;
	}
}

//Prim
struct edge {
	int x, y, w;
};

void prim(vector<vector<pair<int, int>>> adj, int start, int n) {
	vector<bool> visited(n, false);
	vector<int> parents(n, -1);
	vector<int> dis(n, INT_MAX);

	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	vector<edge> MST;
	int res = 0;
	pq.push({ 0, start });

	while (!pq.empty()) {
		pair<int, int> curr = pq.top();
		pq.pop();

		int u = curr.second;
		int w = curr.first;
		
		if (visited[u]) continue;

		res += w;
		visited[u] = true;

		if (start != u) {
			MST.push_back({ u, parents[u], w });
		}

		for (int i = 0; i < adj[u].size(); i++) {
			int v = adj[u][i].first;
			int d = adj[u][i].second;

			if (!visited[v] && d < dis[v]) {
				pq.push({ d, v });
				dis[v] = d;
				parents[v] = u;
			}
		}
	}
}