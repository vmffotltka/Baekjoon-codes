#include <bits/stdc++.h>
using namespace std;

int score[20][20], team1[20], team2[20];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n; cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> score[i][j];
        }
    }
    int ans = INT_MAX;
    for (int i = 1; i < (1 << n) - 1; i++) {
        int idx1 = 0, idx2 = 0;
        for (int j = 0; j < n; j++) {
            if (i & (1 << j)) team1[idx1++] = j;
            else team2[idx2++] = j;
        }
        int sum1 = 0, sum2 = 0;
        for (int j = 0; j < idx1; j++) {
            for (int k = j + 1; k < idx1; k++) {
                sum1 += score[team1[j]][team1[k]] + score[team1[k]][team1[j]];
            }
        }
        for (int j = 0; j < idx2; j++) {
            for (int k = j + 1; k < idx2; k++) {
                sum2 += score[team2[j]][team2[k]] + score[team2[k]][team2[j]];
            }
        }
        ans = min(ans, abs(sum1 - sum2));
    }
    cout << ans;
}