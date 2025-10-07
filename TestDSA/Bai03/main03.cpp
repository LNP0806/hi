#include <iostream>
#include <fstream>
#include <vector>
#include <queue>

using namespace std;

vector<vector<pair<int, int>>> inputAdj(int& n, int& e) {
	ifstream input;
	input.open("map.txt", ios::in);
	if (!input.is_open()) {
		cout << "Couldn't open file!" << endl;
		exit(-1);
	}

	input >> n >> e;

	vector<vector<pair<int, int>>> adj(n);

	for (int i = 0; i < e; i++) {
		int a, b, w;
		input >> a >> b >> w;
		adj[a].push_back({ b, w });
		adj[b].push_back({ a, w });
	}

	input.close();

	return adj;
}

vector<vector<int>> findAllCycle(vector<vector<pair<int, int>>> adj) {
	int n = adj.size();
	vector<vector<int>> allCycles;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (j == i) continue;
			queue<vector<int>> q;

			q.push({ i });

			while (!q.empty()) {
				vector<int> path = q.front();
				q.pop();

				int curr = path.back();

				if (curr == j) {
					for (int x = 0; x < adj[curr].size(); x++) {
						if (adj[curr][x].first == i) {
							path.push_back(i);
							allCycles.push_back(path);
							break;
						}
					}
					continue;
				}

				for (int x = 0; x < adj[curr].size(); x++) {
					bool check = false;
					for (int y = 0; y < path.size(); y++) {
						if (path[y] == adj[curr][x].first) {
							check = 1;
							break;
						}
					}
					if (check == 0) {
						vector<int> newPath = path;
						newPath.push_back(adj[curr][x].first);
						q.push(newPath);
					}
				}
			}
		}
	}
	return allCycles;
}

int calCost(vector<int> tour, vector<vector<pair<int, int>>> adj) {
	int cost = 0;
	for (int i = 0; i < tour.size() - 1; i++) {
		for (int j = 0; j < adj[tour[i]].size(); j++) {
			if (adj[tour[i]][j].first == tour[i + 1]) {
				cost += adj[tour[i]][j].second;
				break;
			}
		}
	}
	return cost;
}

pair<vector<int>, int> findBestTour(vector<vector<int>> allCycles, vector<vector<pair<int, int>>> adj) {
	int minCost = INT_MAX;
	vector<int> bestTour;
	for (int i = 0; i < allCycles.size(); i++) {
		if (allCycles[i].size() < 4) continue;

		if (calCost(allCycles[i], adj) < minCost) {
			minCost = calCost(allCycles[i], adj);
			bestTour = allCycles[i];
		}
	}

	return { bestTour, minCost };
}

int main() {
	int n, e;

	vector<vector<pair<int, int>>> adj = inputAdj(n, e);

	vector<vector<int>> allCycles = findAllCycle(adj);

	pair<vector<int>, int> res = findBestTour(allCycles, adj);

	for (int i = 0; i < res.first.size(); i++) {
		cout << res.first[i] << " ";
	}
	cout << endl;

	cout << res.second << endl;
	
	return 0;
}