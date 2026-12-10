#include <iostream>
using namespace std;
int main() {
    int a, b, c, mul;
    cin >> a >> b >> c;
    mul = a * b * c;
    int res[10] = {};
    while(mul) {
        int r = mul % 10;
        mul = mul / 10;
        res[r]++;
    }
    for(int r : res) cout << r << '\n';
    return 0;
}