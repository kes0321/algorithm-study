#include <iostream>
using namespace std;
int main() {
    int a[26] = {};
    string s;
    cin >> s;
    for(char c : s) a[c - 'a']++;
    cin >> s;
    for(char c : s) a[c - 'a']--;
    int sum = 0;
    for(int i : a) sum += abs(i);
    cout << sum;
    return 0;
}