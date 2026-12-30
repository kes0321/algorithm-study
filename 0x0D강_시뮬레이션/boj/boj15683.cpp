#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n, m;
int room[8][8];
int simRoom[8][8];
const bool cctv1[4][4] = {
    {1, 0, 0, 0},
    {0, 1, 0, 0},
    {0, 0, 1, 0},
    {0, 0, 0, 1}
};
const bool cctv2[4][4] = {
    {1, 0, 1, 0},
    {0, 1, 0, 1},
    {1, 0, 1, 0},
    {0, 1, 0, 1}
};
const bool cctv3[4][4] = {
    {1, 0, 0, 1},
    {1, 1, 0, 0},
    {0, 1, 1, 0},
    {0, 0, 1, 1}
};
const bool cctv4[4][4] = {
    {0, 1, 1, 1},
    {1, 0, 1, 1},
    {1, 1, 0, 1},
    {1, 1, 1, 0}
};
const bool cctv5[4][4] = {
    {1, 1, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1}
};
const bool (*cctvDirection[5])[4] = { cctv1, cctv2, cctv3, cctv4, cctv5 };

struct cctv {
    int x;
    int y;
    int type; // 1~5
};

vector<cctv> cctvs;
int computeAns() {
    // 세팅이 완료된 simRoom의 사각지대 수를 계산한다
    int cnt = 0;
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            if(simRoom[i][j] == 0) cnt++;
        }
    }
    return cnt;
}

int arr[8];
int minans = 100;
void func(int depth) {
    if(depth == cctvs.size()) {
        copy(&room[0][0], &room[0][0] + 8 * 8, &simRoom[0][0]);
        // arr[0~size-1]에는 각 cctv의 방향 0~3값이 들어있다.
        for(int i=0; i<cctvs.size(); i++) {
            auto cctv = cctvs[i];
            auto dir = cctvDirection[cctv.type - 1][arr[i]];
            
            if(dir[0] == 1) {
                int step = 1;
                while(cctv.y + step < m) {
                    if (simRoom[cctv.x][cctv.y + step] == 6) break;
                    if (simRoom[cctv.x][cctv.y + step] != 0) {step++; continue;}
                    simRoom[cctv.x][cctv.y + step] = 8;
                    step++;
                }
            }
            if(dir[2] == 1) {
                int step = 1;
                while(cctv.y - step >= 0) {
                    if (simRoom[cctv.x][cctv.y - step] == 6) break;
                    if (simRoom[cctv.x][cctv.y - step] != 0) {step++; continue;}
                    simRoom[cctv.x][cctv.y - step] = 8;
                    step++;
                }
            }
            if(dir[1] == 1) {
                int step = 1;
                while(cctv.x + step < n) {
                    if (simRoom[cctv.x + step][cctv.y] == 6) break;
                    if (simRoom[cctv.x + step][cctv.y] != 0) {step++; continue;}
                    simRoom[cctv.x + step][cctv.y] = 8;
                    step++;
                }
            }
            if(dir[3] == 1) {
                int step = 1;
                while(cctv.x - step >= 0) {
                    if (simRoom[cctv.x - step][cctv.y] == 6) break;
                    if (simRoom[cctv.x - step][cctv.y] != 0) {step++; continue;}
                    simRoom[cctv.x - step][cctv.y] = 8;
                    step++;
                }
            }
        }
        int ans = computeAns();
        minans = (ans < minans) ? ans : minans;
        return;
    };
    for(int i=0; i<4; i++) {
        arr[depth] = i;
        func(depth + 1);
    }
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m;
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cin >> room[i][j];
            if(room[i][j] != 0 && room[i][j] != 6) cctvs.push_back({i, j, room[i][j]});
        }
    }

    func(0);

    cout << minans;

    return 0;
}