#include<iostream>
#include<stack>
using namespace std;
// std::ostream& operator<<(std::ostream& os, stack<int> s) {
//     os << "stack : {";
//     while(!s.empty()) {
//         int i = s.top();
//         s.pop();
//         os << i << ' ';
//     }
//     os << '}';
//     return os;
// }
int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    // ( ) ( ( ( ( ) ( ) ) ( ( ) ) ( ) ) ) ( ( ) ) 
    //                   2       1     4 4       1
    // 3 + 2 + 5 + 5 + 2

    // ( ( ( ( ) ( ( ) ( ) ) ) ( ( ) ) ( ) ) ) ( ( ) ( ) ) 
    //                     2 3       1     5 5           2
    // 3 + 4 + 2 + 6 + 6 + 3

    // 닫는 괄호에 대해서, 해당괄호쌍 안에 들어있는 ()의 개수 + 1을 다 더한다
    // ( ( ( o ( o o ) ) ( o ) o ) ) ( o o )

    // 쓰고 넣고

    string s;
    stack<int> st;
    cin >> s;
    int totsum = 0;
    for(char c : s) {
        if (c == '(') {
            st.push(0); //cout << st << ' ';
        }
        else if (c == ')') {
            if (st.top() == 0) {st.pop(); st.push(1); //cout << st << ' ';
                }
            else {
                int sum = 0;
                while(true) {
                    int x = st.top();
                    st.pop();
                    if (x == 0) {
                        totsum += sum+1;
                        st.push(sum);
                        break;
                    } else {
                        sum += x;
                    }
                }
            }

        }
        //cout << endl;
    }
    cout << totsum;



    return 0;
}