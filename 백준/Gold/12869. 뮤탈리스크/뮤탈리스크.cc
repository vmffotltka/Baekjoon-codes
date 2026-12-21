#include <bits/stdc++.h>
using namespace std;

int dp[61][61][61], arr[3];

int main() {
    cin.tie(0)->sync_with_stdio(0);
	for (int a = 0; a <= 60; a++) {
		for (int b = 0; b <= 60; b++) {
			for (int c = 0; c <= 60; c++) {
				if (a + b + c == 0) continue;
				int mn = INT_MAX;
				mn = min(mn, dp[max(0, a - 9)][max(0, b - 3)][max(0, c - 1)]);
				mn = min(mn, dp[max(0, a - 9)][max(0, b - 1)][max(0, c - 3)]);
				mn = min(mn, dp[max(0, a - 3)][max(0, b - 9)][max(0, c - 1)]);
				mn = min(mn, dp[max(0, a - 3)][max(0, b - 1)][max(0, c - 9)]);
				mn = min(mn, dp[max(0, a - 1)][max(0, b - 9)][max(0, c - 3)]);
				mn = min(mn, dp[max(0, a - 1)][max(0, b - 3)][max(0, c - 9)]);
				dp[a][b][c] = mn + 1;
			}
		}
	}
	int n; cin >> n;
	for (int i = 0; i < n; i++) cin >> arr[i];
	cout << dp[arr[0]][arr[1]][arr[2]];
}