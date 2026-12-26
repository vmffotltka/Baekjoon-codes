#include <bits/stdc++.h>
using namespace std;

map<int, int> m;

int main() {
	cin.tie(0)->sync_with_stdio(0);
	int order = 1;
	int n, p; cin >> n >> p;
	int cur = n;
	while (true) {
		m[cur] = order++;
		int next = (cur * n) % p;
		if (m[next]) {
			cout << m[cur] - m[next] + 1;
			return 0;
		}
		cur = next;
	}
}