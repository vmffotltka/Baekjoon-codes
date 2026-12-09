#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    string s; cin >> s;
    int n1 = (s[0] - '0') * 10 + (s[1] - '0');
    int n2 = (s[3] - '0') * 10 + (s[4] - '0');
    int n3 = (s[6] - '0') * 10 + (s[7] - '0');

    int ans = 0;
    // n1, n2, n3
    if (1 <= n1 && n1 <= 12 && 0 <= n2 && n2 <= 59 && 0 <= n3 && n3 <= 59) ans++;
    // n1, n3, n2
    if (1 <= n1 && n1 <= 12 && 0 <= n3 && n3 <= 59 && 0 <= n2 && n2 <= 59) ans++;
    // n2, n1, n3
    if (1 <= n2 && n2 <= 12 && 0 <= n1 && n1 <= 59 && 0 <= n3 && n3 <= 59) ans++;
    // n2, n3, n1
    if (1 <= n2 && n2 <= 12 && 0 <= n3 && n3 <= 59 && 0 <= n1 && n1 <= 59) ans++;
    // n3, n1, n2
    if (1 <= n3 && n3 <= 12 && 0 <= n1 && n1 <= 59 && 0 <= n2 && n2 <= 59) ans++;
    // n3, n2, n1
    if (1 <= n3 && n3 <= 12 && 0 <= n2 && n2 <= 59 && 0 <= n1 && n1 <= 59) ans++;
    cout << ans;
}