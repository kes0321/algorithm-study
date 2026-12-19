#include <iostream>
#include <queue>
#include <set>
#include <algorithm>
using namespace std;

int n;
int map[100][100];
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, -1, 0, 1};

int countOfArea(int rain) {
    int cnt = 0;
    bool vst[100][100];
    for(int i=0; i<100; i++) fill(vst[i], vst[i]+100, 0);

    queue<pair<int, int>> q;
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            if(vst[i][j]) continue;
            if(map[i][j] <= rain) continue;
            cnt++;
            vst[i][j] = 1;
            q.push({i, j});
            while(!q.empty()) {
                auto cur = q.front(); q.pop();
                for(int d=0; d<4; d++) {
                    int nx = cur.first + dx[d];
                    int ny = cur.second + dy[d];
                    if(nx < 0 || nx >= n || ny < 0 || ny >= n) continue;
                    if(map[nx][ny] <= rain) continue;
                    if(vst[nx][ny]) continue;

                    vst[nx][ny] = 1;
                    q.push({nx, ny});
                }
            }
        }
    }
    return cnt;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    cin >> n;
    set<int> s;
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cin >> map[i][j];
            s.insert(map[i][j]);
        }
    }

    int res = 1;
    for(int val : s) {
        res = max(res, countOfArea(val));
    }
    cout << res;

    return 0;
}