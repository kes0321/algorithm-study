#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;
int m, n, k, cnt;
bool board[100][100];
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, -1, 0, 1};
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> m >> n >> k;
    while(k--) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        for(int i=y1; i<y2; i++) {
            for(int j=x1; j<x2; j++) {
                board[i][j] = 1;
            }
        }
    }

    queue<pair<int, int>> q;
    vector<int> v;
    for(int i=0; i<m; i++) {
        for(int j=0; j<n; j++) {
            if(board[i][j]) continue;
            cnt++;
            int area = 1;
            board[i][j] = 1;
            q.push({i, j});
            while(!q.empty()) {
                auto cur = q.front();
                q.pop();

                for (int d=0; d<4; d++) {
                    int nx = cur.first + dx[d];
                    int ny = cur.second + dy[d];

                    if(nx < 0 || nx >= m || ny < 0 || ny >= n) continue;
                    if(board[nx][ny]) continue;
                    area++;
                    board[nx][ny] = 1;
                    q.push({nx, ny});
                }
            }
            v.push_back(area);
        }
    }
    sort(v.begin(), v.end());
    cout << cnt << '\n';
    for(int a : v) cout << a << ' ';
    return 0;
}