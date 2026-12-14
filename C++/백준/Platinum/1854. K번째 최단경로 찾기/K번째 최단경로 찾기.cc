#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int to, weight;
};

vector<Edge> edges[1005];
int node_vis[1005];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n, m, k; cin >> n >> m >> k;
    k--;
    for (int i = 0; i < m; i++) {
        int u, v, w; cin >> u >> v >> w;
        edges[u].push_back({ v, w });
    }
    vector<vector<int>> dist(n + 5, vector<int>(k + 5, INT_MAX));
    dist[1][0] = 0;
    priority_queue<pair<int, int>> pq;
    pq.push({ 0, 1 });
    while (!pq.empty()) {
        auto [d, u] = pq.top(); pq.pop();
        if (dist[u][node_vis[u]] < -d || node_vis[u] > k) continue;
        dist[u][node_vis[u]] = -d;
        node_vis[u]++;
        //cout << "visiting node " << u << " with distance " << -d << " and visit count " << node_vis[u] << '\n';
        for (auto [v, w] : edges[u]) {
            if (node_vis[v] > k) continue;
            int nd = -d + w;
            //cout << "  considering edge to " << v << " with weight " << w << ", new distance " << nd << '\n';
            if (nd < dist[v][node_vis[v]]) {
                pq.push({ -nd, v });
            }
        }
    }
    for (int i = 1; i <= n; i++)
        cout << (dist[i][k] == INT_MAX ? -1 : dist[i][k]) << '\n';
}