#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n; cin >> n;
    int a = 0, b = 1;
    for (int i = 1; i < abs(n); i++) {
        int c = (a + b) % MOD;
        a = b;
        b = c;
    }
    cout << (n < 0 && n % 2 == 0 ? -1 : (n == 0 ? 0 : 1)) << '\n' << (n == 0 ? 0 : b);
}