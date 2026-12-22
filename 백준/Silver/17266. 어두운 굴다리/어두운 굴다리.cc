#include <iostream>
#include <algorithm>
#include <set>
#include <string>
using namespace std;

int arr[100000];

int main() {
	cin.tie(0)->sync_with_stdio(0);
	int n, m; cin >> n >> m;
	int ans = 0;
	for (int i = 0; i < m; i++) {
		cin >> arr[i];
		if (i)
			ans = max(ans, arr[i] - arr[i - 1]);
	}
	ans = max((ans + 1) / 2, max(arr[0], n - arr[m - 1]));
	cout << ans;
}