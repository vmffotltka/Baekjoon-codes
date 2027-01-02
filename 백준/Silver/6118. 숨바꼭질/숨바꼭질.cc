#include <bits/stdc++.h>
using namespace std;

const int MAX = 20001;
int N, M, dist[MAX], Q[MAX];
vector<int> edges[MAX];

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin >> N >> M;
	for (int i = 0; i < M; i++) {
		int u, v; cin >> u >> v;
		edges[u].push_back(v);
		edges[v].push_back(u);
	}
	int qt = 0, qh = 0, d = 2;
	Q[qh++] = 1;
	dist[1] = 1;
	while (qt < qh) {
		int n = qh - qt;
		while (n--) {
			int cur = Q[qt++];
			for (int next : edges[cur]) {
				if (dist[next]) continue;
				Q[qh++] = next;
				dist[next] = d;
			}
		}
		d++;
	}
	int ans = -1, cnt = 0;
	for (int i = 1; i <= N; i++) {
		if (dist[i] == d - 2) {
			if (ans == -1) ans = i;
			cnt++;
		}
	}
	cout << ans << " " << dist[ans] - 1 << " " << cnt;
}