#include <iostream>
#include <algorithm>
using namespace std;

const int MAX = 1000001;
long long ans[MAX];

int main() {
	cin.tie(0)->sync_with_stdio(0);
	for (int i = 1; i < MAX; i++) {
		ans[i] += ans[i - 1];
		for (int j = i; j < MAX; j += i) {
			ans[j] += i;
		}
	}
	int n; cin >> n;
	for (int i = 0; i < n; i++) {
		int x; cin >> x;
		cout << ans[x] << '\n';
	}
}