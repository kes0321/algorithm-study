#include <iostream>
#include <stack>
using namespace std;
int main() {
    struct myStruct {
        bool isChar;
        int value;

        myStruct(bool b, int v) : isChar(b), value(v) {}
    };
    stack<myStruct> st;
    string s;
    cin >> s;

    for(char c : s) {
        int sum = 0;
        switch(c) {
            case '(':
            case '[':
                st.push({true, int(c)});
                break;
            case ')': {
                // 1. (가 나올때까지 스택에서 꺼내면서 숫자들을 더한다. (가 결국 나오면 * 2 해서 스택에 다시 넣어준다
                // 2. 숫자가 없다면, 즉 (가 바로 나오면 2를 스택에 넣는다.
                while(true) {
                    if (st.empty()) {
                        cout << 0;
                        return 0;
                    }
                    auto k = st.top();
                    st.pop();
                    if (k.isChar && k.value == int('(')) {
                        st.push(myStruct(false, sum ? 2*sum : 2));
                        break;
                    }
                    else if (k.isChar && k.value == int('[')) {
                        cout << 0;
                        return 0;
                    } else {
                        sum += k.value;
                    }
                }
                break;
            }
            case ']': {
                // 1. (가 나올때까지 스택에서 꺼내면서 숫자들을 더한다. (가 결국 나오면 * 2 해서 스택에 다시 넣어준다
                // 2. 숫자가 없다면, 즉 (가 바로 나오면 2를 스택에 넣는다.
                while(true) {
                    if (st.empty()) {
                        cout << 0;
                        return 0;
                    }
                    auto k = st.top();
                    st.pop();
                    if (k.isChar && k.value == int('[')) {
                        st.push(myStruct(false, sum ? 3*sum : 3));
                        break;
                    }
                    else if (k.isChar && k.value == int('(')) {
                        cout << 0;
                        return 0;
                    } else {
                        sum += k.value;
                    }
                }
                break;
            }
        }
    }
    int totsum = 0;
    while(!st.empty()) {
        auto k = st.top();
        st.pop();
        if (k.isChar) {
            cout << 0;
            return 0;
        }
        totsum += k.value;
    }
    cout << totsum;
    return 0;
}