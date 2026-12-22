#include <iostream>
using namespace std;

int n;
int paper[2187][2187];
int ans[3];

void func(int k, int pivoti, int pivotj) {
    // k*k paper를 잘라보자
    // 범위는 pivoti <= ~ < pivoti+k, pivotj <= ~ < pivotj+k
    int target = paper[pivoti][pivotj];
    for(int i=pivoti; i<pivoti+k; i++) {
        for(int j=pivotj; j<pivotj+k; j++) {
            if (paper[i][j] != target) {
                func(k/3, pivoti, pivotj);
                func(k/3, pivoti+k/3, pivotj);
                func(k/3, pivoti+k/3*2, pivotj);
                func(k/3, pivoti, pivotj+k/3);
                func(k/3, pivoti+k/3, pivotj+k/3);
                func(k/3, pivoti+k/3*2, pivotj+k/3);
                func(k/3, pivoti, pivotj+k/3*2);
                func(k/3, pivoti+k/3, pivotj+k/3*2);
                func(k/3, pivoti+k/3*2, pivotj+k/3*2);
                return;
            }
        }
    }
    ans[target+1]++;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n;
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cin >> paper[i][j];
        }
    }
    func(n,0,0);
    for(int a : ans) cout << a << '\n';
    return 0;
}