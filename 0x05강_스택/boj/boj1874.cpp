#include <iostream>
#include <stack>
#include <vector>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    stack<int> st;
    vector<bool> ans; // 0: pop, 1: push
    
    int i = 1;
    for (int h=0; h<n; h++) {
        int goal;
        cin >> goal;

        // i부터 goal까지 수를 넣는다
        while (i <= goal) {
            st.push(i);
            ans.push_back(1);
            i++;
        }
        // 넣고 나면 i=goal+1이 되어 있고 st.top()이랑 goal이 같아진다
        // 만약 아무것도 넣지 않았다는 건, i > goal이란 뜻
        // 이때 st.top()이랑 goal이 다르다면??? 그 수열은 못만든다는 뜻
        if (st.top() != goal) {
            cout << "NO";
            return 0;
        }
        // 같으면 스택에서 빼주고 다음으로 넘어간다
        st.pop();
        ans.push_back(0);
    }
    
    // 스택은 비어있다.
    for (bool x : ans) cout << (x ? '+' : '-') << '\n';

    return 0;
}