#include <iostream>
using namespace std;
int n, cnt;

bool used1[15];
bool used2[30];
bool used3[30];

void func(int k) {
    if(k == n) {
        cnt++;
        return;
    }
    
    for(int j=0; j<n; j++) {
        if(used1[j] || used2[k+j] || used3[k-j+n-1]) continue;

        used1[j] = 1;
        used2[k+j] = 1;
        used3[k-j+n-1] = 1;

        func(k+1);
        
        used1[j] = 0;
        used2[k+j] = 0;
        used3[k-j+n-1] = 0;
    }
}

int main() {
    cin >> n;
    func(0);
    cout << cnt;
    return 0;
}