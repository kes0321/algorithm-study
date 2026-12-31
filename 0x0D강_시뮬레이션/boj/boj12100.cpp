#include <iostream>
using namespace std;
int n;
int board[20][20];
int simBoard[20][20];
void resetSimBoard() {
    // simBoard를 board와 같은 상태로 초기화한다.
    for(int i=0; i<20; i++) {
        for(int j=0; j<20; j++) {
            simBoard[i][j] = board[i][j];
        }
    }
}
void rotateSimBoard() {
    // simboard를 시계방향으로 90도 회전시킨다
    int newBoard[20][20];
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            newBoard[j][n-1-i] = simBoard[i][j];
        }
    }
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            simBoard[i][j] = newBoard[i][j];
        }
    }
}
void action(int d) {
    // d: 0~3 값으로 왼쪽,아래쪽,오른쪽, 위쪽 에 매핑되며 해당 이동을 simBoard위에서 진행한다.
    int k=d;
    while(k--) {
        rotateSimBoard();
    }
    // (d=0) 왼쪽으로 밀기
    for(int i=0; i<n; i++) {
        int newRow[20];
        for(int j=0; j<n; j++) {
            newRow[j] = 0;
        }
        int idx = 0;
        for(int j=0; j<n; j++) {
            if(simBoard[i][j] == 0) continue;
            if(newRow[idx] == 0) {
                newRow[idx] = simBoard[i][j];
            } else {
                if(newRow[idx] == simBoard[i][j]) {
                    newRow[idx] *= 2;
                    idx++;
                } else {
                    idx++;
                    newRow[idx] = simBoard[i][j];
                }
            }
        }
        for(int j=0; j<n; j++) {
            simBoard[i][j] = newRow[j];
        }
    }
    k=4-d;
    while(k--) {
        rotateSimBoard();
    }
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    //이동 5회의 경우의수는 1024가지 0~1023을 5자리의 4진수 00000 ~ 33333으로 나타낼 수 있다.
    // 각 자리수를 WASD에 매핑해서 이동처리해본다.
    cin >> n;
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cin >> board[i][j];
        }
    }

    int ans = 2;
    for(int x=0; x<1024; x++) {
        int arr[5];
        int c = x;
        int p = 5;
        while(p--) {
            arr[p] = c % 4;
            c /= 4;
        }

        resetSimBoard();
        for(int k : arr) {
            action(k);
        }
        for(int i=0; i<n; i++) {
            for(int j=0; j<n; j++) {
                if(simBoard[i][j] > ans) {
                    ans = simBoard[i][j];
                }
            }
        }
    }
    cout << ans;
    
    return 0;
}