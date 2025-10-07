	#include <iostream>
#include <queue>
#include <vector>
#include <fstream>

using namespace std;

vector<pair<int, int>> adj[100001];
void inputAdj(int& n, int& m) {
	ifstream in;
	in.open("input.txt", ios::in);
	in >> n >> m;
	for (int i = 0; i < m; i++) {
		int x, y, w;
		in >> x >> y >> w;
		adj[x].push_back({ y, w });
		adj[y].push_back({ x, w });
	}
	in.close();
}

void dijktra(int start, int n) {
	vector<int> d(n + 1, INT_MAX);
	d[start] = 0;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

	pq.push({ 0, start });

	while (!pq.empty()) {
		pair<int, int> curr = pq.top();
		pq.pop();
		int u = curr.second;
		int dist = curr.first;
		if (dist > d[u]) continue;

		for (auto i : adj[u]) {
			int v = i.first;
			int w = i.second;
			if (d[v] > d[u] + w) {
				d[v] = d[u] + w;
				pq.push({ d[v], v });
			}
		}
	}
	for (int i = 0; i < n; i++) {
		cout << d[i] << " ";
	}
	cout << endl;
}

struct canh {
	int x, y, w;
};

vector<bool> used(100001, false);
vector<int> parent(100001, -1); vector<int> d(100001, INT_MAX);
void prim(int start, int n) {
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	vector<canh> MST;
	int res = 0;
	pq.push({ 0, start });
	while (!pq.empty()) {
		pair<int, int> top = pq.top(); pq.pop();
		int dinh = top.second; int trongso = top.first;

		if (used[dinh]) continue;
		res += trongso;
		used[dinh] = true;

		if (start != dinh) {
			MST.push_back({ dinh, parent[dinh], trongso });
		}
		for (auto it : adj[dinh]) {
			int y = it.first; int w = it.second;
			if (!used[y] && w < d[y]) {
				pq.push({ w, y });
				d[y] = w;
				parent[y] = dinh;
			}
		}
	}
	cout << res << endl;
	for (auto &it : MST) {
		cout << it.y << " " << it.x << " " << it.w << endl;
 	}
}

int main() {
	int n, m;
	inputAdj(n, m);

	dijktra(0, n);

	prim(0, n);

	return 0;
}