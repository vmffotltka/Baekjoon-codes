#include <bits/stdc++.h>
using namespace std;

const int START = 0, END = 32;
int nxt[33], blue_nxt[33], score[33];
int piece[4] = { START, START, START, START };
int dice[10];
int ans = 0;

void solve(int depth, int current_score) {
    if (depth == 10) {
        ans = max(ans, current_score);
        return;
    }

    for (int i = 0; i < 4; i++) {
        int cur = piece[i];
        if (cur == END) continue;

        int next = cur;
        for (int j = 0; j < dice[depth]; j++) {
            if (j == 0 && blue_nxt[next]) next = blue_nxt[next];
            else next = nxt[next];
        }

        bool can_move = true;
        for (int j = 0; j < 4; j++) {
            if (i != j && piece[j] == next && next != END) {
                can_move = false;
                break;
            }
        }

        if (!can_move) continue;

        piece[i] = next;
        solve(depth + 1, current_score + score[next]);
        piece[i] = cur;
    }
}


int main() {
    cin.tie(0)->sync_with_stdio(0);

    for (int i = 0; i < 20; i++) nxt[i] = i + 1;
    blue_nxt[5] = 21, blue_nxt[10] = 27, blue_nxt[15] = 29;
    for (int i = 21; i <= 25; i++) nxt[i] = i + 1;
    nxt[26] = 20;
    nxt[27] = 28, nxt[28] = 24, nxt[29] = 30, nxt[30] = 31, nxt[31] = 24;
    nxt[20] = END, nxt[END] = END;

    for (int i = 0; i <= 20; i++) score[i] = i * 2;
    score[21] = 13, score[22] = 16, score[23] = 19, score[24] = 25;
    score[25] = 30, score[26] = 35, score[27] = 22, score[28] = 24;
    score[29] = 28, score[30] = 27, score[31] = 26;

    for (int i = 0; i < 10; i++) cin >> dice[i];

    solve(0, 0);
    cout << ans << "\n";
}