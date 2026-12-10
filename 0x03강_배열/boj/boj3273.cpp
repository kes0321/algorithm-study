#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int n, x;
    bool a[2000001] = {};
    cin >> n;
    int arr[n];
    for (int i=0; i<n; i++) cin >> arr[i];
    cin >> x;
    int res = 0;
    for (int i=0; i<n; i++) {
        if(arr[i] >= x) continue;
        if(a[arr[i]]) res++;
        a[x-arr[i]] = true;
    }
    cout << res;
    return 0;
}