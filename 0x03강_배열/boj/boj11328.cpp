#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    for (int t=0; t<n; t++) {
        string s;
        cin >> s;
        int a[26] = {};
        for (char c : s) a[c - 'a']++;
        cin >> s;
        for (char c : s) a[c - 'a']--;
        bool x = true;
        for (int i : a) {
            if (i) x = false;
            continue;
        }
        cout << (x ? "Possible" : "Impossible")  << '\n';
    }
    return 0;
}