#include <iostream>
using namespace std;
int n, m;
int arr1[1000000];
int arr2[1000000];
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m;
    for(int i=0; i<n; i++) cin >> arr1[i];
    for(int i=0; i<m; i++) cin >> arr2[i];
    int i = 0;
    int j = 0;
    while(i < n && j < m) {
        if(arr1[i] < arr2[j]) cout << arr1[i++] << ' ';
        else cout << arr2[j++] << ' ';
    }
    while(i < n) cout << arr1[i++] << ' ';
    while(j < m) cout << arr2[j++] << ' ';
    return 0;
}