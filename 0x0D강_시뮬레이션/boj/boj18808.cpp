#include<iostream>
#include<vector>
using namespace std;
int n, m, k;
bool board[40][40];
bool attach(int x, int y, vector<vector<bool>> sticker, int stickerR, int stickerC) {
    // x,y를 좌상단으로 스티커를 board에 붙일 수 있는가? 가능하다면 board에 스티커를 붙이고 true를 리턴
    // 스티커의 1인 위치에 대해 board자리가 0이면 가능
    
    // 일단 스티커가 보드범위를 벗어나면 불가능
    if(x + stickerR > n || y + stickerC > m) return false;

    for(int i=0; i<stickerR; i++) {
        for(int j=0; j<stickerC; j++) {
            if(sticker[i][j] == 0) continue;
            // 스티커가 1일때
            if(board[x+i][y+j] == 1) return false;
        }
    }

    //붙이기
    for(int i=0; i<stickerR; i++) {
        for(int j=0; j<stickerC; j++) {
            if(sticker[i][j] == 0) continue;
            // 스티커가 1일때
            board[x+i][y+j] = 1;
        }
    }
    return true;
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m >> k;
    int answer = 0;
    for(int i=0; i<k; i++) {
        int a, b;
        cin >> a >> b;
        vector<vector<bool>> sticker;
        int size = 0;
        for(int x=0; x<a; x++) {
            vector<bool> tmp;
            for(int y=0; y<b; y++) {
                bool input;
                cin >> input;
                if(input == 1) size++;
                tmp.push_back(input);
            }
            sticker.push_back(tmp);
        }

        // 하나의 스티커에 대해서 붙일곳확인 왼쪽위부터하면서 가능하면 붙이기
        for(int rotate=0; rotate<4; rotate++) {
            bool attached = false;
            for(int i=0; !attached && i<n; i++) {
                for(int j=0; !attached && j<m; j++) {
                    if(attach(i, j, sticker, a, b)) {
                        attached = true;
                    }
                }
            }
            if(attached) {
                answer += size;
                break;
            }

            //불가능하면 시계방향회전
            vector<vector<bool>> rotateSticker(b, vector<bool>(a, false));
            for (int r = 0; r < a; r++) {
                for (int c = 0; c < b; c++) {
                    rotateSticker[c][a - 1 - r] = sticker[r][c];
                }
            }
            sticker = move(rotateSticker);
            std::swap(a, b);
        }
    }

    cout << answer;

    return 0;
}