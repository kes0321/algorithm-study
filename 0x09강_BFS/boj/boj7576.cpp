#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

int box[1000][1000]; // 0,0 ~ 999,999
int n, m;
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};
int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    queue<pair<int, int>> q;

    cin >> n >> m;
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) {
            cin >> box[i][j];
            if (box[i][j] == 1) {
                q.push({i, j});
            }
        }
    }

    while(!q.empty()) {
        auto cur = q.front();
        q.pop();

        for(int d=0; d<4; d++) {
            int nx = cur.first + dx[d];
            int ny = cur.second + dy[d];

            if (nx < 0 || nx >= m || ny < 0 || ny >= n) continue;
            if (box[nx][ny] != 0) continue;    // -1이면 토마토X 진행X 1이면 이미큐에들어있음. 진행X, "1보다 큰 숫자다 = 이미 그게 최단거리임"
            box[nx][ny] = box[cur.first][cur.second] + 1;
            q.push({nx, ny});
        }
    }
    
    int ans = 0;
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) {
            if (box[i][j] == 0) {
                cout << -1;
                return 0;
            }
            ans = max(box[i][j], ans);
        }
    }
    cout << ans - 1;
    return 0;
}