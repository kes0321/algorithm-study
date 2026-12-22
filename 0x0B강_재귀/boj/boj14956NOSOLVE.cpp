#include <iostream>
#include <vector>
using namespace std;
int n, m;

pair<int, int> func(int k, pair<int, int> offset, int s) {
    // k*k일때 offset을 좌하단으로 시작하는 위치에서의 s번째 좌표
    if(k == 2) {
        if(s == 1) return {offset.first, offset.second};
        if(s == 2) return {offset.first, offset.second+1};
        if(s == 3) return {offset.first+1, offset.second+1};
        if(s == 4) return {offset.first+1, offset.second};
    }

    pair<int, int> newOffset;
    switch ((s-1) / k) {
        case 0: newOffset = offset; break;
        case 1: newOffset = {offset.first, offset.second + k/2}; break;
        case 2: newOffset = {offset.first + k/2, offset.second + k/2}; break;
        case 3: newOffset = {offset.first + k/2, offset.second}; break;
    }
    
    return func(k/2, newOffset, s % k + 1);
}

int main() {
    cin >> n >> m;
    auto ans = func(n, {1, 1}, m);
    cout << ans.first << ' ' << ans.second;
    return 0;
}