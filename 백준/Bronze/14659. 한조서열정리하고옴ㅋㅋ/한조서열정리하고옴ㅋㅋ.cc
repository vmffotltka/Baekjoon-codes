#include <bits/stdc++.h>
using namespace std;

int main() {
	cin.tie(0)->sync_with_stdio(0);
	int n; cin >> n;
	int ans = 0, streak = 0, pre;
	cin >> pre;
	for (int i = 1; i < n; i++) {
		int x; cin >> x;
		if (pre < x) {
			ans = max(ans, streak);
			streak = 0;
			pre = x;
		}
		else streak++;
	}
	ans = max(ans, streak);
	cout << ans;
}