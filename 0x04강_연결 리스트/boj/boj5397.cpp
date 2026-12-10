#include <iostream>
#include <list>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int tc;
    cin >> tc;
    list<char> pw;
    for(int t=0; t<tc; t++) {
        string s;
        cin >> s;
        auto it = pw.begin();
        for(auto c : s) {
            switch(c) {
                case '<':
                    if(it != pw.begin()) it--;
                    break;
                case '>':
                    if(it != pw.end()) it++;
                    break;
                case '-':
                    if(it != pw.begin()) it = pw.erase(--it);
                    break;
                default:
                    pw.insert(it, c);
                    break;
            }
        }
        for (auto c : pw) cout << c;
        cout << '\n';
        pw.clear();
    }

    return 0;
}