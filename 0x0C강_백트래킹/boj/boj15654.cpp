#include<iostream>
#include<algorithm>
using namespace std;
int n, m;
int a[8];
int res[8];
bool vst[8];
void func(int depth) {
    if(depth == m) {
        for(int i=0; i<m; i++) cout << res[i] <<' ';
        cout << '\n';
        return;
    }
    for(int i=0; i<n; i++) {
        if(vst[i]) continue;
        vst[i] = true;
        res[depth] = a[i];
        func(depth + 1);
        vst[i] = false;
    }
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m;
    for(int i=0; i<n; i++) cin >> a[i];
    sort(a, a+n);
    func(0);
    return 0;
}