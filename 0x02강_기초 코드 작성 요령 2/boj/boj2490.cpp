#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    char count = 0;
    bool a;
    
    for (int x=0; x<3; x++) {
        for(int i=0; i<4; i++) {
            cin >> a;
            if (!a) count++;
        }
        if (!count) cout << 'E' << '\n';
        else cout << char('A' + count - 1) << '\n';
        count = 0;
    }
    
    
    return 0;
}