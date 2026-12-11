#include <iostream>
#include <queue>

using namespace std;

int n;
int r1, c1, r2, c2;
int dist[100][100];

int main() {
    cin >> n;
    cin >> r1 >> c1 >> r2 >> c2;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            dist[i][j] = -1;
        }
    }

    int dx[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
    int dy[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

    queue<pair<int, int> > q;
    q.push(make_pair(r1 - 1, c1 - 1));
    dist[r1 - 1][c1 - 1] = 0;

    while (!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        for (int d = 0; d < 8; d++) {
            int nx = x + dx[d];
            int ny = y + dy[d];

            if (nx < 0 || nx >= n || ny < 0 || ny >= n) continue;
            if (dist[nx][ny] != -1) continue;

            dist[nx][ny] = dist[x][y] + 1;
            q.push(make_pair(nx, ny));
        }
    }

    cout << dist[r2 - 1][c2 - 1] << "\n";

    return 0;
}
