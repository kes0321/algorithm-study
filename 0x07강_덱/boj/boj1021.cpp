#include <iostream>
#include <deque>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    deque<int> d;
    int n, m;
    cin >> n >> m;
    for (int i=1; i<=n; i++) d.push_back(i);
    int ans = 0;
    for (int i=0; i<m; i++) {
        int k;
        cin >> k;

        int cnt = 0;
        while (d.front() != k) {
            cnt++;
            d.push_back(d.front());
            d.pop_front();
        }
        ans += (cnt < d.size() - cnt) ? cnt : d.size() - cnt;
        d.pop_front();
    }
    
    cout << ans;

    return 0;
}