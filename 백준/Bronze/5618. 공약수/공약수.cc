#include <bits/stdc++.h>
using namespace std;

int main() {
	cin.tie(0)->sync_with_stdio(0);
	int n, ans; cin >> n >> ans;
	for (int i = 1; i < n; i++) {
		int x; cin >> x;
		ans = gcd(ans, x);
	}
	for (int i = 1; i <= ans; i++) {
		if (ans % i == 0)
			cout << i << '\n';
	}
}