#include <iostream>
#include <algorithm>
using namespace std;

int arr[100001], sum[100001];

int main() {
	cin.tie(0)->sync_with_stdio(0);
	int n; cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
		sum[i] = sum[i - 1] + arr[i];
	}
	int mx = max(sum[n] - sum[2], sum[n - 2]) * 2;
	for (int i = 2; i < n; i++) {
		mx = max(mx, (sum[i] - sum[1] + sum[n - 1] - sum[i - 1]));
		mx = max(mx, (sum[n] - sum[1] + sum[n] - sum[i] - arr[i]));
		mx = max(mx, (sum[n - 1] + sum[i - 1] - arr[i]));
	}
	cout << mx;
}