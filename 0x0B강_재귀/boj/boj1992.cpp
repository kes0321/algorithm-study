#include<iostream>
using namespace std;
int n;
bool arr[64][64];
string func(int k, int pivoti, int pivotj) {
    // k*k 종이에 대해
    string s = "";
    bool target = arr[pivoti][pivotj];
    for(int i=pivoti; i<pivoti+k; i++) {
        for(int j=pivotj; j<pivotj+k; j++) {
            if(arr[i][j] != target) {
                s += "(";
                for(int di=0; di<2; di++) {
                    for(int dj=0; dj<2; dj++) {
                        s += func(k/2, pivoti + k/2*di, pivotj + k/2*dj);
                    }
                }
                s += ")";
                return s;
            }
        }
    }
    s += target ? "1" : "0";
    return s;
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n;
    for(int i=0; i<n; i++) {
        string s;
        cin >> s;
        for(int j=0; j<n; j++) arr[i][j] = s[j] - '0';
    }
    cout << func(n, 0, 0);
    return 0;
}