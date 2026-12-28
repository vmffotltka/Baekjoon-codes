#include <bits/stdc++.h>
using namespace std;

string arr[1000];

int main() {
	cin.tie(0)->sync_with_stdio(0);
	map<string, int> m;
	int n; cin >> n;
	for (int i = 0; i < n; i++) {
		string s; cin >> s;
		m[s] = i;
	}
	int ans = 0;
	
	for (int i = 0; i < n; i++) cin >> arr[i];
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			if (m[arr[i]] > m[arr[j]]) {
				ans++;
				break;
			}
		}
	}
	cout << ans;
}