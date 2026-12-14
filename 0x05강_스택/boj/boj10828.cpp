#include <iostream>
#include <stack>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    stack<int> s;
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
                        cout << s.top() << '\n';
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
            case 't':
                cout << (s.empty() ? -1 : s.top()) << '\n';
            break;
        }
    }
}