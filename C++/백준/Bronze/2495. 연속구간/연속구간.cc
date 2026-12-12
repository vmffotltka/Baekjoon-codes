#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 0; i < 3; i++) {
        string s; cin >> s;
        int pre = s[0] - '0', streak = 1, mx = 1, n = s.length();
        for (int j = 1; j < n; j++) {
            int cur = s[j] - '0';
            if (cur == pre)
                streak++;
            else {
                mx = max(mx, streak);
                pre = cur;
                streak = 1;
            }
        }
        mx = max(mx, streak);
        cout << mx << '\n';
    }
}