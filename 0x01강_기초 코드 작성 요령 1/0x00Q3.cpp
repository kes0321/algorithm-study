/*
 시간복잡도는 O(sqrt(N))이다.
 for문에 i <= sqrt(N) 대신 i * i <= N을 사용하여 구현할 수도 있다.
*/

#include <iostream>
#include <cmath>

using namespace std;

int func3 (int N) {
    for (int i=1; i<=sqrt(N); i++)
        if (i * i == N)
            return 1;
    return 0;
}

int main()
{
    int N;
    cin >> N;
    cout<< func3(N);
    return 0;
}