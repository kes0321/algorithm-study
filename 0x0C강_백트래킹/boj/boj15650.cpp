#include<iostream>
using namespace std;
int n, m;
int arr[8];
bool vst[9];
void func(int depth) {
    if(depth == m) {
        for(int i=0; i<m; i++) {
            cout << arr[i] << ' ';
        }
        cout << '\n';
        return;
    };
    for(int i=1; i<=n; i++) {
        if(vst[i]) continue;
        if(depth != 0 && arr[depth - 1] >= i) continue;
        vst[i] = true;
        arr[depth] = i;
        func(depth + 1);
        vst[i] = false;
    }
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m;
    func(0);
    return 0;
}