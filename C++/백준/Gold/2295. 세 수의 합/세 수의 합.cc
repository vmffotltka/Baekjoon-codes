#include <bits/stdc++.h>
using namespace std;

int arr[1000];
set<int> s;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n; cin >> n;
    for (int i = 0; i < n; i++) cin >> arr[i];
    sort(arr, arr + n);

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            s.insert(arr[i] + arr[j]);
        }
    }
    for (int i = n - 1; i >= 0; i--) {
        for (int j = i; j >= 0; j--) {
            int x = arr[i] - arr[j];
            if (s.count(x)) {
                cout << arr[i];
                return 0;
            }
        }
    }
}