#include <iostream>
#include <stack>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    string s;
    getline(cin, s);
    bool yes = 1;
    while (s != ".") {
        stack<char> st;
        yes = 1;
        for (char c : s) {
            switch (c) {
                case '(':
                case '[':
                    st.push(c);
                break;
                case ')':
                    if(st.empty()) yes = 0;
                    else if(st.top() != '(') yes = 0;
                    else st.pop();
                break;
                case ']':
                    if(st.empty()) yes = 0;
                    else if(st.top() != '[') yes = 0;
                    else st.pop();
                break;
            }
        }
        if(!st.empty()) yes = 0;
        cout << (yes ? "yes" : "no") << '\n';
        getline(cin, s);
    }
    return 0;
}