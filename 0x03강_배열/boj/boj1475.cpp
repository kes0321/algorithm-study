#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    string s;
    cin >> s;
    int counter[10] = {};
    for (char c : s) {
        counter[c - '0']++;
    }
    counter[6] = (counter[6] + counter[9]) / 2 + (counter[6] + counter[9]) % 2;
    int max = counter[0];
    for (int i=1; i<9; i++) {
        if (max < counter[i]) max = counter[i];
    }
    cout << max;
    return 0;
}