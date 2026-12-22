#include <iostream>
#include <algorithm>
#include <set>
#include <string>
#include <climits>
using namespace std;

int N, arr[11];
int pl, mi, mu, di;

pair<int, int> solve(int depth, int val) {
	if (depth == N)
		return { val, val };
	int mn = INT_MAX, mx = -INT_MAX;
	if (pl) {
		pl--;
		pair<int, int> tmp = solve(depth + 1, val + arr[depth]);
		pl++;
		mx = max(mx, tmp.first);
		mn = min(mn, tmp.second);
	}
	if (mi) {
		mi--;
		pair<int, int> tmp = solve(depth + 1, val - arr[depth]);
		mi++;
		mx = max(mx, tmp.first);
		mn = min(mn, tmp.second);
	}
	if (mu) {
		mu--;
		pair<int, int> tmp = solve(depth + 1, val * arr[depth]);
		mu++;
		mx = max(mx, tmp.first);
		mn = min(mn, tmp.second);
	}
	if (di) {
		di--;
		pair<int, int> tmp = solve(depth + 1, val / arr[depth]);
		di++;
		mx = max(mx, tmp.first);
		mn = min(mn, tmp.second);
	}
	return { mx, mn };
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin >> N;
	for (int i = 0; i < N; i++) cin >> arr[i];
	cin >> pl >> mi >> mu >> di;
	auto ans = solve(1, arr[0]);
	cout << ans.first << '\n' << ans.second;
}