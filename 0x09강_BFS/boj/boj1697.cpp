#include <iostream>
#include <queue>
using namespace std;
int n, k;
int d[100001];
int main() {
    cin >> n >> k;
    d[n] = 1;
    queue<int> q;
    q.push(n);

    while(!q.empty()) {
        int cur = q.front(); q.pop();
        if (cur == k) {
            cout << d[cur] - 1;
            return 0;
        }

        if (cur-1 >= 0 && d[cur-1] == 0) {
            d[cur-1] = d[cur] + 1;
            q.push(cur-1);
        }
        if (cur+1 < 100001 && d[cur+1] == 0) {
            d[cur+1] = d[cur] + 1;
            q.push(cur+1);
        }
        if (2*cur < 100001 && d[2*cur] == 0) {
            d[2*cur] = d[cur] + 1;
            q.push(2*cur);
        }
    }
    return 0;
}