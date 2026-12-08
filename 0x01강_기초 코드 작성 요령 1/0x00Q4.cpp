/*
 시간복잡도는 O(log N)이다.
*/

#include <iostream>

using namespace std;

int func4 (int N) {
    int var = 1;
    while (var * 2 <= N)
        var *= 2;
    return var;
}

int main()
{
    int N;
    cin >> N;
    cout<< func4(N);
    return 0;
}