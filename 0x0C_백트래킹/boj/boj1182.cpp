#include <iostream>
using namespace std;
int a[20];
bool vst[20];
int n, s, cnt, sum;

void f(int k) {
    if(sum == s) {
        cnt++;
    }
    
    for(int i=k; i<n; i++) {
        if(vst[i]) continue;
        vst[i] = 1;
        sum += a[i];
        f(i+1);
        sum -= a[i];
        vst[i] = 0;
    }
}

int main() {
    cin >> n >> s;
    for(int i=0; i<n; i++) cin >> a[i];
    f(0);
    cout<< (s == 0 ? cnt-1 : cnt);
    return 0;
}