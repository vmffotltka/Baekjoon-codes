#include <bits/stdc++.h>
using namespace std;

const int MAX = 401;
bool parent[MAX][MAX], child[MAX][MAX];
int Q[MAX], vis[MAX];
vector<int> edges[MAX], rev[MAX];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n, k; cin >> n >> k;
    for (int i = 0; i < k; i++) {
        int u, v; cin >> u >> v;
        edges[u].push_back(v);
        rev[v].push_back(u);
    }
    int stamp = 1;
    for (int i = 1; i <= n; i++) {
        int qh = 0, qt = 0;
        Q[qh++] = i; vis[i] = stamp;
        while (qt < qh) {
            int cur = Q[qt++];
            for (auto next : edges[cur]) {
                if (vis[next] == stamp) continue;
                vis[next] = stamp;
                Q[qh++] = next;
                child[i][next] = true;
            }
        }
        stamp++;
        qh = 0; qt = 0;
        Q[qh++] = i; vis[i] = stamp;
        while (qt < qh) {
            int cur = Q[qt++];
            for (auto next : rev[cur]) {
                if (vis[next] == stamp) continue;
                vis[next] = stamp;
                Q[qh++] = next;
                parent[i][next] = true;
            }
        }
        stamp++;
    }
    int s; cin >> s;
    for (int i = 0; i < s; i++) {
        int u, v; cin >> u >> v;
        cout << (parent[u][v] ? 1 : (parent[v][u] ? -1 : 0)) << '\n';
    }
}