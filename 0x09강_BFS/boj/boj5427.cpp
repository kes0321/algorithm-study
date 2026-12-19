#include <iostream>
#include <queue>
using namespace std;
int TC;
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >>TC;
    while(TC--) {
        int w, h;
        cin >> w >> h;
        char map[h][w];
        int distF[h][w];
        int distS[h][w];
        pair<int, int> coorS;
        bool vst[h][w];
        queue<pair<int, int>> q;
        for(int i=0; i<h; i++) {
            for (int j=0; j<w; j++) {
                distF[i][j] = -1;
                distS[i][j] = 0;
                vst[i][j] = 0;
            }
        }
        for(int i=0; i<h; i++) {
            string row;
            cin >> row;
            for(int j=0; j<w; j++) {
                map[i][j] = row[j];
                if(row[j] == '*') {
                    vst[i][j] = 1;
                    distF[i][j] = 0;
                    q.push({i, j});
                }
                if(row[j] == '@') coorS = {i, j};
            }
        }
        // BFS
        while (!q.empty()) {
            auto cur = q.front();
            q.pop();

            for(int d=0; d<4; d++) {
                int nx = cur.first + dx[d];
                int ny = cur.second + dy[d];

                if(nx < 0 || nx >= h || ny < 0 || ny >= w) continue;
                if(map[nx][ny] == '#') continue;
                if(vst[nx][ny]) continue;
                distF[nx][ny] = distF[cur.first][cur.second] + 1;
                vst[nx][ny] = 1;
                q.push({nx, ny});
            }
        }
        // BFS
        for(int i=0; i<h; i++) {
            for (int j=0; j<w; j++) {
                vst[i][j] = 0;
            }
        }
        vst[coorS.first][coorS.second] = 1;
        q.push(coorS);
        bool exit = 0;
        while (!q.empty()) {
            auto cur = q.front();
            q.pop();
            for (int d=0; d<4; d++) {
                int nx = cur.first + dx[d];
                int ny = cur.second + dy[d];

                if(exit) continue;
                if(nx < 0 || nx >= h || ny < 0 || ny >= w) {
                    exit = 1;
                    cout << distS[cur.first][cur.second] + 1 << '\n';
                    continue;
                }
                if(map[nx][ny] == '#') continue;
                if(vst[nx][ny]) continue;
                if(distF[nx][ny] > -1 && distF[nx][ny] <= distS[cur.first][cur.second] + 1) continue;
                distS[nx][ny] = distS[cur.first][cur.second] + 1;
                vst[nx][ny] = 1;
                q.push({nx, ny});
            }
        }
        if(!exit) cout << "IMPOSSIBLE" << '\n';
    }

    return 0;
}