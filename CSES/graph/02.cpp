#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<string> grid(n);
    int sx = -1, sy = -1, ex = -1, ey = -1;

    for (int i = 0; i < n; i++) {
        cin >> grid[i];
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 'A') {
                sx = i;
                sy = j;
            } else if (grid[i][j] == 'B') {
                ex = i;
                ey = j;
            }
        }
    }

    int dx[] = {1, -1, 0, 0};
    int dy[] = {0, 0, 1, -1};
    char dir[] = {'D', 'U', 'R', 'L'};

    vector<vector<int>> parent(n, vector<int>(m, -1));
    vector<vector<bool>> visited(n, vector<bool>(m, false));

    queue<pair<int, int>> q;
    q.push({sx, sy});
    visited[sx][sy] = true;

    bool found = false;

    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        if (x == ex && y == ey) {
            found = true;
            break;
        }

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
                if (!visited[nx][ny] && grid[nx][ny] != '#') {
                    visited[nx][ny] = true;
                    parent[nx][ny] = i;
                    q.push({nx, ny});
                }
            }
        }
    }

    if (!found) {
        cout << "NO\n";
    } else {
        cout << "YES\n";
      
        string path = "";
        int cur_x = ex, cur_y = ey;

        while (cur_x != sx || cur_y != sy) {
            int p = parent[cur_x][cur_y];
            path += dir[p];
            cur_x -= dx[p];
            cur_y -= dy[p];
        }

        reverse(path.begin(), path.end());

        cout << path.length() << "\n";
        cout << path << "\n";
    }
 
    return 0;
}