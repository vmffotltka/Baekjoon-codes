#include <bits/stdc++.h>
using namespace std;

int N, cost[10][10];
int dy[4] = { 0, 0, 1, -1 };
int dx[4] = { 1, -1, 0, 0 };

int ans = INT_MAX;
void solve(int depth, int sum) {
    if (depth == 3) {
        ans = min(ans, sum);
        return;
    }
    for (int i = 1; i < N - 1; i++) {
        for (int j = 1; j < N - 1; j++) {
            if (cost[i][j] == -1) continue;
            bool ok = true;
            for (int k = 0; k < 4; k++) {
                int ny = i + dy[k], nx = j + dx[k];
                if (ny < 0 || nx < 0 || ny >= N || nx >= N || cost[ny][nx] == -1) {
                    ok = false;
                    break;
                }
            }
            if (!ok) continue;
            
            vector<int> temp(5);
            int sum_temp = 0;
            for (int k = 0; k < 4; k++) {
                int ny = i + dy[k], nx = j + dx[k];
                temp[k] = cost[ny][nx];
                sum_temp += temp[k];
                cost[ny][nx] = -1;
            }
            temp[4] = cost[i][j];
            cost[i][j] = -1;
            solve(depth + 1, sum + sum_temp + temp[4]);
            cost[i][j] = temp[4];
            for (int k = 0; k < 4; k++) {
                int ny = i + dy[k], nx = j + dx[k];
                cost[ny][nx] = temp[k];
            }
        }
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> cost[i][j];
        }
    }
    solve(0, 0);
    cout << ans;
}