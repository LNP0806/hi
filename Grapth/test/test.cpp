#include <iostream>
#include <vector>

using namespace std;

int findJudge(int n, vector<vector<int>>& trust) {
    vector<vector<int>> mark;
    int len = trust.size();
    for (int i = 0; i < n; i++) {
        int tmp[1000] = { 0, };
        for (int j = 0; j < len; j++) {
            if (trust[j][0] == i + 1) tmp[trust[j][1]] = 1;
            cout << tmp[trust[j][1]] << " ";
        }
        cout << endl;
        vector<int> temp;
        for (int j = 0; j < n; j++) {
            temp.push_back(tmp[j]);
        }
        mark.push_back(temp);
    }
    for (int i = 0; i < n; i++) {
        int check = 0;
        for (int j = 0; j < n; j++) {
            if (mark[i][j] != 0) {
                check = 1;
                break;
            }
        }
        if (check == 0) return i + 1;
    }
    return -1;
}

int main() {
    vector<vector<int>> trust;
    vector<int> v1 = { 1, 3 };
    vector<int> v2 = { 2, 3 };
    trust.push_back(v1);
    trust.push_back(v2);

    int n = 3;

    cout << findJudge(n, trust);

    return 0;
}