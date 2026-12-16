#include <iostream>
#include <stack>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    stack<int> st;
    int n, l;
    cin >> n;
    long long ans = 0;
    for (int i=0; i<n; i++) {
        cin >> l;
        while (!st.empty() && st.top() <= l) st.pop();
        ans += st.size();
        st.push(l);
    }
    cout << ans;
    return 0;
}