#include <iostream>
using namespace std;
int cnt;
void func(int n, int cur, int goal) {
    // = n개를 cur에서 goal로 옮기는 함수
    if(n == 1) {
        cout << cur << ' ' << goal << '\n';
        return;
    }

    int notgoal = 6 - cur - goal;

    // n-1개를 cur에서 notgoal로 옮긴다
    func(n-1, cur, notgoal);

    // 나머지하나를 cur에서 goal로 옮긴다
    cout << cur << ' ' << goal << '\n';

    // 다시 n-1개를 notgoal에서 goal로 옮긴다
    func(n-1, notgoal, goal);
    
}

int main() {
    int n;
    cin >> n;
    // cnt(n) = 2 * cnt(n-1) + 1, cnt(1) = 1 즉 1, 3, 7, 15, ... => 2^n - 1
    cout << (1 << n) - 1 << '\n';
    func(n, 1, 3);
    return 0;
}