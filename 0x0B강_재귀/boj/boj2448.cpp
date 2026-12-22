#include <iostream>
#include <algorithm>
using namespace std;
int n;
char ans[3072*2][3072*2];
void func(int k, int offseti, int offsetj) {
    //ans에다가 offset을 좌상단으로 하는 k짜리 삼각형을 만든다
    if(k == 3) {
        ans[offseti][offsetj+2] = '*';
        ans[offseti+1][offsetj+1] = '*';
        ans[offseti+1][offsetj+3] = '*';
        ans[offseti+1][offsetj+3] = '*';
        for(int i=0; i<5; i++) ans[offseti+2][offsetj+i] = '*';
        return;
    }

    // 상단
    func(k/2, offseti, offsetj + k/2);
    // 좌하단, 우하단
    func(k/2, offseti + k/2, offsetj);
    func(k/2, offseti + k/2, offsetj + k);
}
int main() {
    cin >> n;
    for(int i=0; i<n*2; i++) {
        fill(ans[i], ans[i]+2*n, ' ');
    }
    func(n, 0, 0);
    for(int i=0; i<n; i++) {
        for(int j=0; j<n*2; j++) {
            cout << ans[i][j];
        }
        cout << '\n';
    }
    return 0;
}