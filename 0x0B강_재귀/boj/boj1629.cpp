#include <iostream>
#include <vector>
using namespace std;

long long func(long long a, long long c, long long k) {
    if (k == 1) return a % c;
    // k승으로 구한 나머지가 r일때, 2k승으로 구한 나머지는 r^2 % c, k2+1승으로 구한 나머지는 r^2 % c * a % c
    if (k % 2 == 0) {
        long long x = func(a, c, k / 2);
        return (x % c) * (x % c) % c;
    }
    else{
        long long x = func(a, c, k/2);
        return ((x * x % c) * (a % c)) % c;
    }
}

int main() {
    long long a, b, c;
    cin >> a >> b >> c;
    cout << func(a, c, b);
    return 0;
} 
