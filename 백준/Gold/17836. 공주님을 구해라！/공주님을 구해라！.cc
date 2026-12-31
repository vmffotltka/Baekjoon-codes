#include <bits/stdc++.h>
using namespace std;

struct Node {
	int y, x, weapon;
};

int N, M, T;
int arr[100][100], dist[100][100][2];
int dy[4] = { 0, 0, 1, -1 };
int dx[4] = { 1, -1, 0, 0 };

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin >> N >> M >> T;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cin >> arr[i][j];
			dist[i][j][0] = INT_MAX;
			dist[i][j][1] = INT_MAX;
		}
	}
	list<Node> q;
	q.push_back({ 0, 0, 0 });
	dist[0][0][0] = 0;
	while (!q.empty()) {
		auto [y, x, weapon] = q.front(); q.pop_front();
		if (dist[y][x][weapon] >= T) break;
		for (int i = 0; i < 4; i++) {
			int ny = dy[i] + y, nx = dx[i] + x, nd = dist[y][x][weapon] + 1;
			if (0 > ny || ny >= N || 0 > nx || nx >= M || dist[ny][nx][weapon] != INT_MAX) continue;
			if (!weapon && arr[ny][nx] == 1) continue;
			if (arr[ny][nx] == 2) {
				q.push_back({ ny, nx, 1 });
				dist[ny][nx][1] = nd;
			}
			else {
				q.push_back({ ny, nx, weapon });
				dist[ny][nx][weapon] = nd;
			}
		}
	}
	/*
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cout << dist[i][j][0] << "," << dist[i][j][1] << " ";
		}
		cout << '\n';
	}*/
	if (dist[N - 1][M - 1][0] == INT_MAX && dist[N - 1][M - 1][1] == INT_MAX)
		cout << "Fail";
	else
		cout << min(dist[N - 1][M - 1][0], dist[N - 1][M - 1][1]);
}