#include <iostream>
#include <string>
#include <queue>
using namespace std;
char board[12][6];
int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};
void gravity() {
    for(int j=0; j<6; j++) {
        char newCol[12];
        for(int i=0; i<12; i++) {
            newCol[i] = '.';
        }
        int idx=11;
        for(int i=11; i>=0; i--) {
            if(board[i][j] == '.') continue;
            newCol[idx--] = board[i][j];
            board[i][j] = '.';
        }
        for(int i=0; i<12; i++) {
            board[i][j] = newCol[i];
        }
    }
}
bool tryBoom() {
    bool isDeleted = 0;
    bool vst[12][6];
    for(int x=0; x<12; x++) for(int y=0; y<6; y++) vst[x][y] = 0;
    for(int i=0; i<12; i++) {
        for(int j=0; j<6; j++) {
            if(board[i][j] == '.') continue;
            else {
                if(vst[i][j]) continue;
                vector<pair<int, int>> cand;
                queue<pair<int, int>> q;
                q.push({i, j});
                vst[i][j] = 1;
                cand.push_back({i, j});
                int cnt = 1;
                while(!q.empty()) {
                    auto cur = q.front();
                    q.pop();
                    for(int d=0; d<4; d++) {
                        int nx = cur.first + dx[d];
                        int ny = cur.second + dy[d];
                        if(vst[nx][ny]) continue;
                        if(nx < 0 || nx >= 12 || ny < 0 || ny >= 6) continue;
                        if(board[nx][ny] != board[cur.first][cur.second]) continue;
                        vst[nx][ny] = 1;
                        q.push({nx, ny});
                        cand.push_back({nx, ny});
                        cnt++;
                    }
                }
                if(cand.size() >= 4) {
                    isDeleted = 1;
                    for(auto cur : cand) {
                        board[cur.first][cur.second] = '.';
                    }
                }
            }
        }
    }
    gravity();
    return isDeleted;
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    for(int i=0; i<12; i++) {
        string row;
        cin >> row;
        for(int j=0; j<6; j++) board[i][j] = row[j];
    }

    int cnt = 0;
    while(tryBoom()) cnt++;
    cout << cnt;
    return 0;
}