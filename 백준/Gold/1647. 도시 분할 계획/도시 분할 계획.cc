#include <bits/stdc++.h>
#define INF 2000000000
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int n, m;
vector<int> parent;
int find(int n) {
	if (n == parent[n]) return n;
	return parent[n] = find(parent[n]);
}

void solve() {
	cin >> n >> m;
	parent.resize(n + 1);
	for (int i = 0; i <= n; i++) parent[i] = i;
	
	int u, v, w;
	priority_queue<pair<int, pii>> pq;
	for (int i = 0; i < m; i++) {
		cin >> u >> v >> w;
		pq.push({ -w, { u, v } });
	}
	int ans = 0, pre;
	while (!pq.empty()) {
		int wei = -pq.top().first, a = find(pq.top().second.first), b = find(pq.top().second.second);
		pq.pop();
		if (a == b) continue;
		parent[a] = b;
		ans += wei;
		pre = wei;
	}
	cout << ans - pre;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	solve();
}