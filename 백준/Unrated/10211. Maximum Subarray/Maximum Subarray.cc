#include <bits/stdc++.h>
using namespace std;

int arr[1000];

int main() {
	cin.tie(0)->sync_with_stdio(0);
	int t; cin >> t; while (t--) {
		int n; cin >> n;
		for (int i = 0; i < n; i++) cin >> arr[i];
		
		int ans = -INT_MAX;
		for (int i = 0; i < n; i++) {
			int sum = 0;
			for (int j = i; j < n; j++) {
				sum += arr[j];
				ans = max(ans, sum);
			}
		}
		cout << ans << '\n';
	}
}