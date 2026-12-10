#include <bits/stdc++.h>
using namespace std;

const int MAX = 2000005;
int vis[MAX];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n, c; cin >> n >> c;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        for (int j = x; j <= c; j += x) {
            vis[j] = 1;
        }
    }
    int ans = 0;
    for (int i = 1; i <= c; i++) {
        if (vis[i]) ans++;
    }
    cout << ans;
}