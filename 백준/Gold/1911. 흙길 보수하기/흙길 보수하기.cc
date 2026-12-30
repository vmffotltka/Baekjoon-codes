#include <bits/stdc++.h>
using namespace std;

int main() {
	int n, l; cin >> n >> l;
	vector<pair<int, int>> v(n);
	for (int i = 0; i < n; i++)
		cin >> v[i].first >> v[i].second;

	sort(v.begin(), v.end());
	int cur = -1, ans = 0;
	for (int i = 0; i < n; i++) {
		int s = v[i].first, e = v[i].second;
		if (cur >= e) continue;

		cur = max(cur, s);
		int len = e - cur;
		ans += (len + l - 1) / l;
		cur = e + (len % l ? (l - len % l) : 0);
	}
	cout << ans;
}