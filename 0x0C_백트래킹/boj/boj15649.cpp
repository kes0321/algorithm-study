#include <iostream>
using namespace std;

int n, m;
int arr[9];
int isUsed[9];

void func(int len) {
    if(len == m) {
        for(int i=0; i<m; i++) cout << arr[i] << ' ';
        cout << '\n';
        return;
    }
    for(int i=1; i<=n; i++) {
        if(isUsed[i]) continue;
        arr[len] = i;
        isUsed[i] = true;
        func(len + 1);
        isUsed[i] = false;
    }
}

int main() {
    cin >> n >> m;
    func(0);
    return 0;
}