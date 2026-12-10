#include <iostream>
#include <list>
using namespace std;
class Editor {
    public:
        list<char>::iterator cur;
        list<char> txt;
        Editor(string init) {
            for(char c : init) txt.push_back(c);
            cur = txt.end();
        }
        void L() {
            if(cur != txt.begin()) cur--;
        }
        void D() {
            if(cur != txt.end()) cur++;
        }
        void B() {
            if(cur != txt.begin()) cur = txt.erase(--cur);
        }
        void P(char c) {
            txt.insert(cur, c);
        }
        void printTxt() {
            for(auto c : txt) cout << c;
        }
};

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    string s;
    cin >> s;
    Editor e(s);
    int m;
    cin >> m;
    cin.ignore();
    for (int i=0; i<m; i++) {
        string cmd;
        getline(cin, cmd);

        switch(cmd[0]) {
            case 'L':
                e.L(); break;
            case 'D':
                e.D(); break;
            case 'B':
                e.B(); break;
            case 'P':
                e.P(cmd[2]); break;
        }
    }
    e.printTxt();

    return 0;
}