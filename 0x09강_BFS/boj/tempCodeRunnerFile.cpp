#include <iostream>
#include <string>
#include <queue>
#include <algorithm>
using namespace std;

int n, m;
char map[1000][1000]; //0,0 ~ 999,999
int distF[1000][1000];
int distJ[1000][1000];
int FcoorX, FcoorY, JcoorX, JcoorY;
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};
int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    cin >> n >> m; // 가로가 n, 세로가 m과 관련있다
    queue<pair<int, int>> q;
    for (int i=0; i<m; i++) {
        string s;
        cin >> s;
        for (int j=0; j<n; j++) {
            map[i][j] = s[j];
            if (s[j] == 'F') {
                FcoorX = i;
                FcoorY = j;
            } else if (s[j] == 'J') {
                JcoorX = i;
                JcoorY = j;
            }
        }
    }
    // 불로부터의 거리를 저장한다
    /*
        ####
        #10#
        #21#
        #32#
    */
    distF[FcoorX][FcoorY] = 1;
    q.push({FcoorX, FcoorY});
    while (!q.empty()) {
        auto cur = q.front();
        q.pop();

        for (int d=0; d<4; d++) {
            int nx = cur.first + dx[d];
            int ny = cur.second + dy[d];

            if (nx < 0 || nx >= m || ny < 0 || ny >= n) continue;
            if (map[nx][ny] == '#') continue;
            if (distF[nx][ny] > 0) continue;
            distF[nx][ny] = distF[cur.first][cur.second] + 1;
            q.push({nx, ny});
        }
    }

    // 지훈으로부터 bfs를 수행하면서, 지훈으로부터의 거리가 불로부터의 거리보다 작을 때에만 이동할 수 있다.
    /*
        ####
        #JX#
        #OX#
        #OX#
    */
    // 맵의 끝에 도달했다면 답=거리+1
    // 도달하지 못한다면 IMPOSSIBLE
    distJ[JcoorX][JcoorY] = 1;
    q.push({JcoorX, JcoorY});
    while(!q.empty()) {
        auto cur = q.front();
        q.pop();
        
        for (int d=0; d<4; d++) {
            int nx = cur.first + dx[d];
            int ny = cur.second + dy[d];

            if (nx < 0 || nx >= m || ny < 0 || ny >= n) continue;
            if (map[nx][ny] == '#') continue;
            if (distJ[nx][ny] > 0) continue;
            int newDist = distJ[cur.first][cur.second] + 1;
            if (newDist >= distF[nx][ny]) continue;
            distJ[nx][ny] = newDist;
            q.push({nx, ny});
        }
    }
    
    // 테두리를 검사해서 1이상인 숫자가 있다면 지훈은 테두리에 도달할 수 있다는 의미. 그리고 그 최솟값이 답. 모조리 0이라면 IMPOSSIBLE
    int ans = 2100000000;
    bool canExit = false;
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) {
            if (i > 0 && i < m - 1 && j > 0 && j < n - 1) continue;
            if (distJ[i][j] > 0) {
                canExit = true;
                ans = min(ans, distJ[i][j]);
            }
        }
    }
    if (canExit) cout << ans;
    else cout << "IMPOSSIBLE";

    return 0;
}