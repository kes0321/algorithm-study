#include <iostream>
#include <queue>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    queue<int> s;
    int n;
    cin >> n;
    for(int i=0; i<n; i++) {
        string cmd;
        cin >> cmd;
        switch(cmd[0]) {
            case 'p':
                if(cmd[1] == 'u') {
                    int x;
                    cin >> x;
                    s.push(x);
                }
                else {
                    if(s.empty()) cout << -1 << '\n';
                    else {
                        cout << s.front() << '\n';
                        s.pop();
                    }
                }
            break;
            case 's':
                cout << s.size() << '\n';
            break;
            case 'e':
                cout << s.empty() << '\n';
            break;
            case 'f':
                cout << (s.empty() ? -1 : s.front()) << '\n';
            break;
            case 'b':
                cout << (s.empty() ? -1 : s.back()) << '\n';
            break;
        }
    }

    return 0;
}