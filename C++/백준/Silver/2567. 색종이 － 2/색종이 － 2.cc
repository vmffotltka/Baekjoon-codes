#include <bits/stdc++.h>
using namespace std;

const int MAX = 105;
int vis[MAX][MAX];
int dy[4] = { 0, 0, 1, -1 };
int dx[4] = { 1, -1, 0, 0 };

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n; cin >> n;
    while (n--) {
        int x, y; cin >> x >> y;
        for (int i = x; i < x + 10; i++) {
            for (int j = y; j < y + 10; j++) {
                vis[i][j] = 1;
            }
        }
    }
    int ans = 0;
    for (int i = 0; i < MAX; i++) {
        for (int j = 0; j < MAX; j++) {
            if (!vis[i][j]) continue;
            int cnt = 0;
            for (int k = 0; k < 4; k++) {
                int ny = i + dy[k], nx = j + dx[k];
                if (ny < 0 || nx < 0 || ny >= MAX || nx >= MAX)
                    continue;
                if (!vis[ny][nx]) cnt++;
            }
            if (cnt) ans += cnt;
        }
    }
    cout << ans << '\n';
}