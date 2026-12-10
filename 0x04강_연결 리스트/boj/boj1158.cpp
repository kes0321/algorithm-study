#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    int n, k;
    cin >> n >> k;
    int a[n];
    int idx = 0;
    for(int i=1; i<=n; i++) q.push(i);
    while(!q.empty()) {
        for(int i=0; i<k-1; i++) {
            q.push(q.front());
            q.pop();
        }
        a[idx++] = q.front();
        q.pop();
    }
    cout << '<';
    for(int i=0; i<n-1; i++) cout << a[i] << ", ";
    cout << a[n-1] << '>';
    return 0;
}