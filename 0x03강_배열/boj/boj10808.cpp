#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    string S;
    getline(cin, S);
    int answer[26];
    fill(answer, answer+26, 0);
    for(char c : S) answer[c - 'a']++;
    for(int a : answer) cout << a << ' ';

    return 0;
}