#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n; cin >> n;
    int ans = 0, milk = 0;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        if (x == milk) {
            ans++;
            milk = (milk + 1) % 3;
        }
    }
    cout << ans;
}