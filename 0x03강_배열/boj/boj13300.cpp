#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    int n, k;
    cin >> n >> k;

    // arr[12] 만들어 [1학년남자, 1학년여자 , 2학년남자, 2학년여자, ... , 6학년남자, 6학년여자] = {0, }
    // 답배열 만들어 [0, 0, 0, ... , 0]
    // 1학년남자가들어왔어? 숫자올려 [1, 0, 0, ... , 0 , 0]
    // 또들어옸어? 숫자올려 [2, 0, 0, ... , 0, 0]
    // 올렸는데 K가 넘었어? 답배열 올리고(방완성) 숫자0으로만들어
    // 끝났는데 숫자가 0이 아닌만큼 답에 더해
    // 답 = sum(답배열)

    // 사실 답배열 따로 안만들고 바로 answer++해줘도되겠네

    int tmp[2][6];
    int answer[2][6];
    for(int i=0; i<2; i++) {
        for(int j=0; j<6; j++) {
            tmp[i][j] = 0;
            answer[i][j] = 0;
        }
    }
    for (int i=0; i<n; i++) {
        int s, y;
        cin >> s >> y;
        y--;
        tmp[s][y]++;
        if(tmp[s][y] == k) {
            answer[s][y]++;
            tmp[s][y] = 0;
        }
    }
    int result = 0;
    for(int i=0; i<2; i++) {
        for(int j=0; j<6; j++) {
            if(tmp[i][j]) result++;
            result += answer[i][j];
        }
    }
    cout << result;
    return 0;
}