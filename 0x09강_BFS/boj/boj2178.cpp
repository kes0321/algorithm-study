#include <iostream>
#include <string>
#include <queue>
using namespace std;

int board[102][102];
bool visit[102][102];
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};
int n, m;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    cin >> n >> m;
    for (int i=1; i<=n; i++) {
        string s;
        cin >> s;
        for (int j=1; j<=m; j++) {
            board[i][j] = s[j-1] - '0';
        }
    }
    
    queue<pair<int, int>> q;
    visit[1][1] = 1;
    q.push({1, 1});
    while (!q.empty()) {
        auto cur = q.front();
        q.pop();
        for (int d=0; d<4; d++) {
            int nx = cur.first + dx[d];
            int ny = cur.second + dy[d];

            if (!board[nx][ny] || visit[nx][ny]) continue;
            board[nx][ny] = board[cur.first][cur.second] + 1;
            visit[nx][ny] = 1;
            q.push({nx, ny});
        }
    }
    cout << board[n][m];

    return 0;
}