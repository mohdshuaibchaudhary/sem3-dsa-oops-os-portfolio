#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

void dfsUtil(int u, const vector<vector<int>>& adj, vector<bool>& vis, vector<int>& order) {
    vis[u] = true;
    order.push_back(u);
    for (int v : adj[u]) {
        if (!vis[v]) dfsUtil(v, adj, vis, order);
    }
}

int main() {
    vector<vector<int>> adj = {{1, 2}, {0, 3}, {0}, {1}};
    vector<bool> vis(4, false);
    vector<int> order;
    dfsUtil(0, adj, vis, order);
    assert((order == vector<int>{0, 1, 3, 2}));
    cout << "DFS Traversal passed.\n";
    return 0;
}
