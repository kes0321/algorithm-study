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
void action(int direction) {
    // direction: 0~3 값으로 WASD에 매핑되며 해당 이동을 simBoard위에서 진행한다.
    if (direction == 0) {
        // 위로이동 : 윗줄부터 검사, 위쪽벽을 만나거나, 다른 숫자를 만날 때까지 위로 한칸씩 전진하면서 같은 숫자가 있다면 합친다. 합친 후에는 위쪽 아무 블럭을 만날 때까지 전진
        for(int i=0; i<n; i++) {
            for(int j=0; j<n; j++) {
                int targetNum = simBoard[i][j];
                int targetI = i;
                int targetJ = j;
                if(targetNum == 0) continue;
                
                int cursor = i-1;
                bool merged = false;
                while(cursor >= 0) {
                    if(simBoard[cursor][j] == 0) {
                        simBoard[cursor][j] = targetNum;
                        simBoard[targetI][targetJ] = 0;
                        targetI = cursor;
                    } else if(!merged && simBoard[cursor][j] == targetNum) {
                        merged = 1;
                        simBoard[cursor][j] = targetNum * 2;
                        simBoard[targetI][targetJ] = 0;
                        targetI = cursor;
                    } else break;
                    cursor--;
                }
            }
        }
    }
    if (direction == 1) {
        // 아래로이동
        for(int i=n-1; i>=0; i--) {
            for(int j=0; j<n; j++) {
                int targetNum = simBoard[i][j];
                int targetI = i;
                int targetJ = j;
                if(targetNum == 0) continue;
                
                int cursor = i+1;
                bool merged = false;
                while(cursor < n) {
                    if(simBoard[cursor][j] == 0) {
                        simBoard[cursor][j] = targetNum;
                        simBoard[targetI][targetJ] = 0;
                        targetI = cursor;
                    } else if(!merged && simBoard[cursor][j] == targetNum) {
                        merged = 1;
                        simBoard[cursor][j] = targetNum * 2;
                        simBoard[targetI][targetJ] = 0;
                        targetI = cursor;
                    }
                    cursor++;
                }
            }
        }
    }
    if (direction == 2) {
        // 좌로이동
        for(int i=0; i<n; i++) {
            for(int j=0; j<n; j++) {
                int targetNum = simBoard[i][j];
                int targetI = i;
                int targetJ = j;
                if(targetNum == 0) continue;
                
                int cursor = j-1;
                bool merged = false;
                while(cursor >= 0) {
                    if(simBoard[i][cursor] == 0) {
                        simBoard[i][cursor] = targetNum;
                        simBoard[targetI][targetJ] = 0;
                        targetJ = cursor;
                    } else if(!merged && simBoard[i][cursor] == targetNum) {
                        merged = 1;
                        simBoard[i][cursor] = targetNum * 2;
                        simBoard[targetI][targetJ] = 0;
                        targetJ = cursor;
                    }
                    cursor--;
                }
            }
        }
    }
    if (direction == 3) {
        // 우로이동
        for(int i=0; i<n; i++) {
            for(int j=n-1; j>=0; j--) {
                int targetNum = simBoard[i][j];
                int targetI = i;
                int targetJ = j;
                if(targetNum == 0) continue;
                
                int cursor = j+1;
                bool merged = false;
                while(cursor < n) {
                    if(simBoard[i][cursor] == 0) {
                        simBoard[i][cursor] = targetNum;
                        simBoard[targetI][targetJ] = 0;
                        targetJ = cursor;
                    } else if(!merged && simBoard[i][cursor] == targetNum) {
                        merged = 1;
                        simBoard[i][cursor] = targetNum * 2;
                        simBoard[targetI][targetJ] = 0;
                        targetJ = cursor;
                    }
                    cursor++;
                }
            }
        }
    }
}
int main() {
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