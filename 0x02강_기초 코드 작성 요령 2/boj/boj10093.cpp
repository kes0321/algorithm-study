// a랑 b가 같을 때 사이 수의 개수를 처리해줘야 한다!

#include <iostream>
#include <utility>

using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    long long a, b;
    cin >> a >> b;
    if (a > b) swap(a, b);
    cout << (a == b ? 0 : b - a - 1) << '\n';
    for (long long i=a+1; i<b; i++) cout << i << ' ';
    return 0;
}