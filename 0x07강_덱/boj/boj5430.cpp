#include <iostream>
#include <deque>
#include <string>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin >> t;
    for(int tc=0; tc<t; tc++) {
        string cmd;
        cin >> cmd;
        int n;
        cin >> n;
        string input;
        cin >> input;
        // 덱에 원소 넣기
        deque<int> deq;
        int idx_start = 0;
        for(int i=1; i<input.size(); i++) {
            if(input[i] == ']' || input[i] == ',') {
                if(input[i] == ']' && i == 1) break;
                deq.push_back(stoi(input.substr(idx_start, i - idx_start)));
                idx_start = 0;
                continue;
            }
            if (idx_start == 0) idx_start = i;
        }
        // 함수실행
        bool error = 0;
        bool mode = 0; // 0: 앞쪽 1: 뒷쪽
        for(char c : cmd) {
            switch (c) {
                case 'R': {
                    mode = !mode;
                    break;
                }
                case 'D': {
                    if (deq.empty()) {
                        error = true;
                        continue;
                    }
                    if(mode) {
                        deq.pop_back();
                    } else {
                        deq.pop_front();
                    }
                    break;
                }
            }
        }
        if (error) cout << "error" << '\n';
        else {
            cout << '[';
            while(deq.size() > 1) {
                cout << (mode ? deq.back(): deq.front()) << ',';
                mode ? deq.pop_back() : deq.pop_front();
            }
            if (deq.empty()) cout << "]\n";
            else             cout << deq.front() << "]\n";
        }
    }
    return 0;
}