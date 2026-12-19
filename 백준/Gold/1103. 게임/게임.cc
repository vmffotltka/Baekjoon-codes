#include <bits/stdc++.h>
using namespace std;

string arr[50];
int dp[50][50], in[50][50], out[50][50];
int N, M, order = 1;
int dy[4] = { 0, 0, 1, -1 };
int dx[4] = { 1, -1, 0, 0 };

int dfs(int depth, int y, int x) {
    if (dp[y][x]) return dp[y][x];
    if (in[y][x] && !out[y][x]) return -1;
    in[y][x] = order++;
    int ans = 0, len = arr[y][x] - '0';
    for (int i = 0; i < 4; i++) {
        int ny = y + dy[i] * len, nx = x + dx[i] * len;
        if (0 > ny || ny >= N || 0 > nx || nx >= M || arr[ny][nx] == 'H') continue;
        int x = dfs(depth + 1, ny, nx);
        if (x == -1) return -1;

        ans = max(ans, x);
    }
    out[y][x] = order;
    dp[y][x] = ans + 1;
    return dp[y][x];
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) cin >> arr[i];
    cout << dfs(1, 0, 0);
}