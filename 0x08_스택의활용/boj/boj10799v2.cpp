#include<iostream>
#include<stack>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    string s;
    cin >> s;
    stack<char> st;
    int sum = 0;
    for (int i=0; i < s.size(); i++) {
        if (s[i] == '(') st.push(s[i]);
        else { // )가나왔다
            if (s[i-1] == '(') { // 레이저라면?
                st.pop();
                // 레이저 앞에서 잘린 조각의 개수 = 스택의크기
                sum += st.size();
            } else {    // 막대기 끝이라면?
                //해당 막대기를 스택에서 없애주고 조각 하나가 생겨난다.
                st.pop();
                sum += 1;
            }
        }
    }
    cout << sum;
}