#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <stdlib.h>

using namespace std;

vector<vector<int>> inputAdj(vector<vector<int>>& inp) {
	while (true) {
		vector<int> tmp;
		int a, b = 0;
		cin >> a >> b;
		if (a != -1 && b != -1) {
			tmp.push_back(a);
			tmp.push_back(b);
			inp.push_back(tmp);
		}
		else break;
	}

	vector<vector<int>> adj;
	int m = 0;
	for (int i = 0; i <= m; i++) {
		vector<int> tmp;
		for (int j = 0; j < inp.size(); j++) {
			if (inp[j][0] == i) {
				tmp.push_back(inp[j][1]);
				m = max(m, inp[j][1]);
			}
			else if (inp[j][1] == i) {
				tmp.push_back(inp[j][0]);
				m = max(m, inp[j][0]);
			}
		}
		sort(tmp.begin(), tmp.end());
		adj.push_back(tmp);
	}
	return adj;
}

vector<int> BFS(int start, int end, vector<vector<int>>& adj) {
	queue<int> q;
	vector<int> parent(adj.size(), -1);
	vector<bool> visited(adj.size(), false);

	q.push(start);
	visited[start] = true;

	while (!q.empty()) {
		int curr = q.front();;
		q.pop();

		if (curr == end) break;

		for (int i = 0; i < adj[curr].size(); i++) {
			if (visited[adj[curr][i]] == false) {
				visited[adj[curr][i]] = true;
				parent[adj[curr][i]] = curr;
				q.push(adj[curr][i]);
			}
		}
	}

	vector<int> path;
	stack<int> s;
	if (visited[end]) {
		for (int i = end; i != -1; i = parent[i]) {
			s.push(i);
		}
		cout << endl;
		while (!s.empty()) {
			path.push_back(s.top());
			s.pop();
		}
	}
	return path;
}

vector<vector<int>> findAllPathsBFS(int start, int end, vector<vector<int>>& adj) {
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
			bool check = 0;
			for (int j = 0; j < path.size(); j++) {
				if (path[j] == adj[curr][i]) {
					check = 1;
					break;
				}
			}
			if (check == 0) {
				vector<int> newPath = path;
				newPath.push_back(adj[curr][i]);
				q.push(newPath);
			}
		}
	}
	return allPaths;
}

vector<int> DFS(int start, int end, vector<vector<int>>& adj) {
	stack<int> s;
	vector<int> parent(adj.size(), -1);
	vector<bool> visited(adj.size(), false);

	s.push(start);
	visited[start] = true;

	while (!s.empty()) {
		int curr = s.top();;
		s.pop();

		if (curr == end) break;

		for (int i = 0; i < adj[curr].size(); i++) {
			if (visited[adj[curr][i]] == false) {
				visited[adj[curr][i]] = true;
				parent[adj[curr][i]] = curr;
				s.push(adj[curr][i]);
			}
		}
	}

	vector<int> path;
	stack<int> reverse;
	if (visited[end]) {
		for (int i = end; i != -1; i = parent[i]) {
			reverse.push(i);
		}
		cout << endl;
		while (!s.empty()) {
			path.push_back(s.top());
			reverse.pop();
		}
	}
	return path;
}

vector<vector<int>> findAllPathsBFS(int start, int end, vector<vector<int>>& adj) {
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
			bool check = 0;
			for (int j = 0; j < path.size(); j++) {
				if (path[j] == adj[curr][i]) {
					check = 1;
					break;
				}
			}
			if (check == 0) {
				vector<int> newPath = path;
				newPath.push_back(adj[curr][i]);
				s.push(newPath);
			}
		}
	}
	return allPaths;
}

int main() {
	vector<vector<int>> input;
	
	vector<vector<int>> adj = inputAdj(input);

	int start, end = 0;
	cout << "Input start, end: ";
	cin >> start >> end;

	vector<int> path_bfs = BFS(start, end, adj);

	if (path_bfs.size() != 0) {
		for (int i = 0; i < path_bfs.size(); i++) {
			cout << path_bfs[i] << " ";
		}
		cout << endl;
	}
	else cout << "No path!" << endl;

	vector<vector<int>> allPath_bfs = findAllPathsBFS(start, end, adj);

	if (allPath_bfs.size() != 0) {
		for (int i = 0; i < allPath_bfs.size(); i++) {
			for (int j = 0; j < allPath_bfs[i].size(); j++) {
				cout << allPath_bfs[i][j] << " ";
			}
			cout << endl;
		}
	}

	return 0;
}