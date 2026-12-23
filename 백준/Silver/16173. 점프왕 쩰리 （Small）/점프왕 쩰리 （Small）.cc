#include <iostream>
#include <algorithm>
#include <set>
#include <string>
#include <climits>
using namespace std;

int N, arr[3][3];

bool solve(int y, int x) {
	if (y == N - 1 && x == N - 1) return true;
	int len = arr[y][x];
	if (!len) return false;
	// right
	if (x + len < N && solve(y, x + len))
		return true;
	// down
	if (y + len < N && solve(y + len, x))
		return true;

	return false;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin >> N;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			cin >> arr[i][j];
		}
	}
	cout << (solve(0, 0) ? "HaruHaru" : "Hing");
}