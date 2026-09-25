#include <bits/stdc++.h>
using namespace std;

void dfs(int x, int y, int n, int m, vector<string>& mp, vector<vector<bool>>& visited) {
    visited[x][y] = true;
    
    int dx[] = {0, 0, -1, 1};
    int dy[] = {1, -1, 0, 0};

    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
            if (!visited[nx][ny] && mp[nx][ny] == '.') {
                dfs(nx, ny, n, m, mp, visited);
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<string> mp(n);
    for (int i = 0; i < n; i++) {
        cin >> mp[i];
    }

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!visited[i][j] && mp[i][j] == '.') {
                count++;
                dfs(i, j, n, m, mp, visited);
            }
        }
    }

    cout << count << "\n";

    return 0;
}