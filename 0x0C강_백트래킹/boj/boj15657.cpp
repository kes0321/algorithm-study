#include<iostream>
#include<algorithm>
using namespace std;
int n, m;
int a[8];
int res[8];
void func(int depth) {
    if(depth == m) {
        for(int i=0; i<m; i++) cout << res[i] << ' ';
        cout << '\n';
        return;
    }
    for (int i=0; i<n; i++) {
        if(depth != 0 && res[depth - 1] > a[i]) continue;
        res[depth] = a[i];
        func(depth + 1);
    }
}
int main() {
    cin >> n >> m;
    for(int i=0; i<n; i++) cin >> a[i];
    sort(a, a+n);
    func(0);
    return 0;
}