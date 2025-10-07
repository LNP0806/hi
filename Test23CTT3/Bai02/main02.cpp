#include <iostream>
#include <queue>
#include <vector>

using namespace std;

void FindRoutes(vector<vector<int>> adjMat, int curCity, int htCity, int k) {
	queue<vector<int>> q;
	q.push({ curCity });

	vector<vector<int>> allRoutes;

	while (!q.empty()) {
		vector<int> route = q.front();
		q.pop();

		int curr = route.back();

		if (curr == htCity && route.size() == k + 2 || k == -1) {
			allRoutes.push_back(route);
			continue;
		}
		if (curr == htCity) continue;

		for (int i = 0; i < adjMat[curr].size(); i++) {
			if (adjMat[curr][i] != 0) {
				bool check = false;
				for (int j = 0; j < route.size(); j++) {
					if (route[j] == i) {
						check = true;
						break;
					}
				}
				if (check == false) {
					vector<int> newRoute = route;
					newRoute.push_back(i);
					q.push(newRoute);
				}
			}
		}
	}
	
	for (int i = 0; i < allRoutes.size(); i++) {
		for (int j = 0; j < allRoutes[i].size() - 1; j++) {
			cout << allRoutes[i][j] << "->";
		}
		cout << allRoutes[i][k + 1] << endl;
	}
}

int calCost(vector<int> route, vector<vector<int>> adjMat) {
	int cost = 0;
	for (int i = 0; i < route.size() - 1; i++) {
		cost += adjMat[route[i]][route[i + 1]];
	}
	return cost;
}

void FindSolution(vector<vector<int>> adjMat, int curCity, int htCity) {
	queue<vector<int>> q;
	q.push({ curCity });

	vector<vector<int>> allRoutes;

	while (!q.empty()) {
		vector<int> route = q.front();
		q.pop();

		int curr = route.back();

		if (curr == htCity) {
			allRoutes.push_back(route);
			continue;
		}

		for (int i = 0; i < adjMat[curr].size(); i++) {
			if (adjMat[curr][i] != 0) {
				bool check = false;
				for (int j = 0; j < route.size(); j++) {
					if (route[j] == i) {
						check = true;
						break;
					}
				}
				if (check == false) {
					vector<int> newRoute = route;
					newRoute.push_back(i);
					q.push(newRoute);
				}
			}
		}
	}

	int minCost = INT_MAX;
	vector<int> res;
	for (int i = 0; i < allRoutes.size(); i++) {
		if (minCost > calCost(allRoutes[i], adjMat)) {
			minCost = calCost(allRoutes[i], adjMat);
			res = allRoutes[i];
		}
	}
	for (int i = 0; i < res.size() - 1; i++) {
		cout << res[i] << "->";
	}
	cout << res[res.size() - 1] << endl;
	cout << minCost << endl;
}

int main() {
	vector<vector<int>> adjMat = {
		{0, 2, 4, 5, 0, 0, 20},
		{2, 0, 3, 4, 0, 0, 0},
		{4, 3, 0, 3, 9, 0, 0},
		{5, 4, 3, 0, 11, 0, 14},
		{0, 0, 9, 11, 0, 2, 8},
		{0, 0, 0, 0, 2, 0, 7},
		{20, 0, 0, 14, 8, 7, 0}
	};

	FindRoutes(adjMat, 3, 5, 1);

	FindSolution(adjMat, 3, 5);

	return 0;
}