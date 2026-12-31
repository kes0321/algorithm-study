#include <iostream>
#include <queue>
#include <deque>
using namespace std;
deque<bool> gears[5];
int havetoRotate[5];    // 1: 시계방향으로회전필요 0: 반시계방향으로회전필요 -1:회전X
int k;
void _rotate(int x, bool dir) {
    // dir:1 시계방향 0 반시계방향
    if (dir) {
        gears[x].push_front(gears[x].back());
        gears[x].pop_back();
    } else {
        gears[x].push_back(gears[x].front());
        gears[x].pop_front();
    }
}
void rotateAllGear() {
    for(int i=1; i<5; i++) {
        if(havetoRotate[i] == -1) continue;
        _rotate(i, havetoRotate[i]);
        havetoRotate[i] = -1;
    }
}
bool three(int x) {
    // x톱니의 3시방향
    _rotate(x, 0);
    _rotate(x, 0);
    bool rtn = gears[x].front();
    _rotate(x, 1);
    _rotate(x, 1);
    return rtn;
}
bool nine(int x) {
    // x톱니의 9시방향
    _rotate(x, 1);
    _rotate(x, 1);
    bool rtn = gears[x].front();
    _rotate(x, 0);
    _rotate(x, 0);
    return rtn;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    //같은극 -> 회전x || 다른극 -> 반대방향으로 회전
    for(int i=1; i<5; i++) {
        string s;
        cin >> s;
        for(int j=0; j<8; j++) gears[i].push_back(s[j] == '1');     // 12시, 1시반, 3시, ...
        havetoRotate[i] = -1;
    }
    cin >> k;
    for(int i=0; i<k; i++) {
        int x, _dir;
        cin >> x >> _dir;
        bool dir = (_dir == 1);

        queue<pair<int, bool>> q;
        bool vst[5];
        vst[0] = 1;
        for(int a=1; a<5; a++) vst[a] = 0;
        vst[x] = 1;
        havetoRotate[x] = dir;
        q.push({x, dir});
        while(!q.empty()) {
            auto cur = q.front(); q.pop();
            int dx[2] = {-1, 1};
            for(int d=0; d<2; d++) {
                int nx = cur.first + dx[d];
                if(vst[nx] || nx <= 0 || nx > 4) continue;
                if(nx < cur.first) {
                    // 왼쪽거
                    if(three(nx) == nine(cur.first)) continue;
                    vst[nx] = 1;
                    q.push({nx, !cur.second});
                    havetoRotate[nx] = !cur.second;
                } else {
                    if(three(cur.first) == nine(nx)) continue;
                    vst[nx] = 1;
                    q.push({nx, !cur.second});
                    havetoRotate[nx] = !cur.second;
                }
            }
        }
        rotateAllGear();
    }
    int sum = 0;
    for(int i=1; i<5; i++) {
        // 2^i승 * (S극? 1 : 0)
        int mul = gears[i].front() ? 1 : 0;
        sum += (1 << (i-1)) * mul;
    }
    cout << sum;
    return 0;
}