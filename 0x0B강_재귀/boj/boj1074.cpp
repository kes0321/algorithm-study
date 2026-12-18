#include <iostream>
using  namespace std;

/*
전체를 4등분했을 때 위치를
A B
C D 라 하겠다

전체의 넓이가 1칸이라면
순서는 1

전체의 넓이가 A칸이라면
A의 탐색순서는 0 + 내부()
B의 탐색순서는 A/4 + 내부()
C의 탐색순서는 2A/4 + 내부()
D의 탐색순서는 3A/4 + 내부()
*/
int func(int n, int r, int c) {
    if (n == 1) {
        if (r == 0 && c == 0) return 1;
        if (r == 0 && c == 1) return 2;
        if (r == 1 && c == 0) return 3;
        if (r == 1 && c == 1) return 4;
    }
    int area = 1 << (2 * n);
    int x = func(n-1, r%(1<<(n-1)), c%(1<<(n-1)));
    if (r < (1 << (n-1))) {
        // 위치: A or B
        if (c < (1 << (n-1))) return x;
        else return area / 4 + x;
    } else {
        if (c < (1 << (n-1))) return area / 2 + x;
        // else return 3 * area / 4 + x; <- OVERFLOW
        else return area / 4 * 3 + x;
    }
}
int main() {
    int n, r, c;
    cin >> n >> r >> c;
    cout << func(n, r, c) - 1;
    return 0;
}