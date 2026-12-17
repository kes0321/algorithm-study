#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;
int board[502][502] = {};
bool visit[502][502];
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, -1, 0, 1};
int n, m;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    cin >> n >> m;
    for (int i=1; i<=n; i++) {
        for (int j=1; j<=m; j++) {
            cin >> board[i][j];
        }
    } 

    queue<pair<int, int>> q;
    int cnt = 0;        // 그림의 개수
    int maxArea = 0;    // 최대넓이
    for (int i=1; i<=n; i++) {
        for (int j=1; j<=m; j++) {
            if (board[i][j] && !visit[i][j]) {
                cnt++;
                // BFS
                int curArea = 1;
                visit[i][j] = 1;
                q.push({i, j});
                while (!q.empty()) {
                    auto cur = q.front();
                    q.pop();
                    for (int d=0; d<4; d++) {
                        int nx = cur.first + dx[d];
                        int ny = cur.second + dy[d];

                        if (!board[nx][ny] || visit[nx][ny]) continue;
                        curArea++;
                        visit[nx][ny] = 1;
                        q.push({nx, ny});
                    }
                }
                // BFS 끝
                maxArea = max(curArea, maxArea);
            }
        }
    }

    cout << cnt << '\n' << maxArea;

    return 0;
}