#include<iostream>
using namespace std;
int n;
bool paper[128][128];
int cnt[2];
void func(int k, int pivoti, int pivotj) {
    // k*k 종이에 대해
    bool target = paper[pivoti][pivotj];
    for(int i=pivoti; i<pivoti+k; i++) {
        for(int j=pivotj; j<pivotj+k; j++) {
            if(paper[i][j] != target) {
                for(int di=0; di<2; di++) for(int dj=0; dj<2; dj++) func(k/2, pivoti + k/2*di, pivotj + k/2*dj);
                return;
            }
        }
    }
    cnt[target]++;
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n;
    for(int i=0; i<n; i++) for(int j=0; j<n; j++) cin >> paper[i][j];
    func(n, 0, 0);
    cout << cnt[0] << '\n' << cnt[1];
    return 0;
}