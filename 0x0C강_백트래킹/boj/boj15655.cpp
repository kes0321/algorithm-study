#include<iostream>
#include<algorithm>
using namespace std;
int n, m;
int a[8];
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m;
    for(int i=0; i<n; i++)  cin >> a[i];
    sort(a, a+n);
    int p[n];
    for(int i=0; i<n; i++) {
        if(i<m) p[i] = 0;
        else p[i] = 1;
    }
    do {
        for(int i=0; i<n; i++) {
            if(p[i] == 0) {
                cout << a[i] << ' ';
            }
        }
        cout << '\n';
    } while(next_permutation(p, p+n));
    return 0;
}