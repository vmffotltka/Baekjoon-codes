#include <bits/stdc++.h>
using namespace std;

const int MAX = 1001;
int inDegree[MAX], ans[MAX];
vector<int> edges[MAX];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n, m; cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int a, b; cin >> a >> b;
        inDegree[b]++;
        edges[a].push_back(b);
    }
    int cur = 1;
    list<int> q;
    for (int i = 1; i <= n; i++) {
        if (inDegree[i] == 0) {
            ans[i] = cur;
            q.push_back(i);
        }
    }
    cur++;
    while (!q.empty()) {
        int n = q.size();
        for (int i = 0; i < n; i++) {
            int u = q.front(); q.pop_front();
            for (int v : edges[u]) {
                if (!--inDegree[v]) {
                    ans[v] = cur;
                    q.push_back(v);
                }
            }
        }
        cur++;
    }
    for (int i = 1; i <= n; i++) {
        cout << ans[i] << ' ';
    }
}