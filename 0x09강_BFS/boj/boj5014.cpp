#include <iostream>
#include <queue>
using namespace std;
int f, s, g, u, d;
int a[1000001];
int main() {
    cin >> f >> s >> g >> u >> d;

    queue<int> q;

    a[s] = 1;
    q.push(s);
    while(!q.empty()) {
        int cur = q.front();
        q.pop();

        if(cur + u <= f) {
            if(!a[cur + u]) {
                a[cur + u] = a[cur] + 1;
                q.push(cur + u);
            }
        }
        if(cur - d > 0) {
            if(!a[cur - d]) {
                a[cur - d] = a[cur] + 1;
                q.push(cur - d);
            }
        }
    }
    if(a[g])    cout << a[g] - 1;
    else        cout << "use the stairs";
    return 0;
}