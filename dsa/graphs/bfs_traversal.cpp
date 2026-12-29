#include <cassert>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> bfsGraph(int n, const vector<vector<int>>& adj, int start) {
    vector<bool> vis(n, false);
    vector<int> order;
    queue<int> q;
    vis[start] = true;
    q.push(start);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);
        for (int v : adj[u]) {
            if (!vis[v]) {
                vis[v] = true;
                q.push(v);
            }
        }
    }
    return order;
}

int main() {
    vector<vector<int>> adj = {{1, 2}, {0, 3}, {0, 4}, {1}, {2}};
    assert((bfsGraph(5, adj, 0) == vector<int>{0, 1, 2, 3, 4}));
    cout << "BFS Traversal passed.\n";
    return 0;
}
