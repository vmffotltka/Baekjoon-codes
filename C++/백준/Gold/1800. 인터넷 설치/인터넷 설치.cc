#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> edges[1001];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n, p, k; cin >> n >> p >> k;
    for (int i = 0; i < p; i++) {
        int u, v, w; cin >> u >> v >> w;
        edges[u].push_back({ v, w });
        edges[v].push_back({ u, w });
    }
    int s = 0, e = 1000000, ans = -1;
    while (s <= e) {
        int m = (s + e) / 2;
        priority_queue<pair<int, int>> pq;
        vector<int> dist(n + 1, INT_MAX);
        dist[1] = 0;
        pq.push({ 0, 1 });
        while (!pq.empty()) {
            auto [d, u] = pq.top(); pq.pop();
            if (dist[u] < -d) continue;
            for (auto [v, w] : edges[u]) {
                int nd = -d + (w <= m ? 0 : 1);
                if (nd > k) continue;
                if (nd < dist[v]) {
                    dist[v] = nd;
                    pq.push({ -nd, v });
                }
            }
        }
        if (dist[n] <= k) {
            ans = m;
            e = m - 1;
        }
        else s = m + 1;
    }
    cout << ans;
}