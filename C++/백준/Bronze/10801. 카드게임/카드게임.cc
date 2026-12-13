#include <bits/stdc++.h>
using namespace std;

int A[10];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 0; i < 10; i++) cin >> A[i];
    int a = 0, b = 0;
    for (int i = 0; i < 10; i++) {
        int x; cin >> x;
        if (A[i] > x) a++;
        else if (A[i] < x) b++;
    }
    cout << (a > b ? "A" : (a < b ? "B" : "D"));
}