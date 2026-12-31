#include <iostream>
#include <vector>
using namespace std;
int n, m, chickenCnt;
vector<pair<int, int>> coorsHouse;
vector<pair<int, int>> coorsChickes;
vector<vector<int>> dist; // 각 집에 대한 치킨거리
int ans = 1e9;
bool checks[13];
void func(int depth, int startIdx) {
    if(depth == m) {
        int sum = 0;
        for(auto d : dist) {
            int min = 500;
            for(int i=0; i<chickenCnt; i++) {
                if(!checks[i]) continue;
                min = d[i] < min ? d[i] : min;
            }
            sum += min;
        }
        ans = sum < ans ? sum : ans;
        return;
    }

    //치킨집0번부터 마지막까지 chickCnt개 중에 m개만 골라넣기
    for(int i=startIdx; i<chickenCnt; i++) {
        if(checks[i]) continue;
        checks[i] = 1;
        func(depth + 1, i+1);
        checks[i] = 0;
    }
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m;
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            int input;
            cin >> input;
            if(input == 1) coorsHouse.push_back({i, j});
            else if(input == 2){
                chickenCnt++;
                coorsChickes.push_back({i, j});
            }
        }
    }
    for(auto house : coorsHouse) {
        int x = house.first;
        int y = house.second;
        vector<int> d;
        for(auto chicken : coorsChickes) {
            int temp = chicken.first - x;
            temp = temp > 0 ? temp : -temp;
            int tmp = chicken.second - y;
            tmp = tmp > 0 ? tmp : -tmp;
            d.push_back(temp + tmp);
        }
        dist.push_back(d);
    }
    //chickenCnt에서 m개만 골라야함
    func(0, 0);

    cout << ans;
    return 0;
}