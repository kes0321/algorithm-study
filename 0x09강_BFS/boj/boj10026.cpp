#include <iostream>
#include <queue>
using namespace std;
int n;
char board[100][100];
bool vst1[100][100];
bool vst2[100][100];
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};
int cnt = 0;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n;

    for(int i=0; i<n; i++) {
        string row;
        cin >> row;
        for(int j=0; j<n; j++) {
            board[i][j] = row[j];
        }
    }

    //아닌사람
    queue<pair<int, int>> q;
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            if(vst1[i][j]) continue;
            cnt++;
            vst1[i][j] = 1;
            q.push({i, j});
            while (!q.empty()) {
                auto cur = q.front();
                q.pop();

                for(int d=0; d<4; d++) {
                    int nx = cur.first + dx[d];
                    int ny = cur.second + dy[d];

                    if(nx < 0 || ny < 0 || nx >= n || ny >= n) continue;
                    if(vst1[nx][ny]) continue;
                    if(board[nx][ny] != board[cur.first][cur.second]) continue;
                    vst1[nx][ny] = 1;
                    q.push({nx, ny});
                }
            }
        }
    }

    cout << cnt << ' ';
    cnt = 0;

    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            if(vst2[i][j]) continue;
            cnt++;
            vst2[i][j] = 1;
            q.push({i, j});
            while (!q.empty()) {
                auto cur = q.front();
                q.pop();

                for(int d=0; d<4; d++) {
                    int nx = cur.first + dx[d];
                    int ny = cur.second + dy[d];

                    if(nx < 0 || ny < 0 || nx >= n || ny >= n) continue;
                    if(vst2[nx][ny]) continue;
                    if(board[cur.first][cur.second] == 'B' && board[nx][ny] != 'B') continue;
                    if((board[cur.first][cur.second] == 'R' || board[cur.first][cur.second] == 'G') && board[nx][ny] == 'B') continue;
                    vst2[nx][ny] = 1;
                    q.push({nx, ny});
                }
            }
        }
    }

    cout << cnt;


    return 0;
}