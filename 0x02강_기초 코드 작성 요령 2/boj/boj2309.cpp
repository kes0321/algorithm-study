#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    // 원소 9개 중 합이 100이 되는 7개를 찾아라
    // 원소 9개 중 합이 sum-100이 되는 2개를 찾아라
    ios::sync_with_stdio(0);
    cin.tie(0);

    int arr[9];
    int sum = 0;
    for (int i=0; i<9; i++) {
        cin >> arr[i];
        sum += arr[i];
    }
    sort(arr, arr + 9);
    int goal = sum - 100;
    for (int i=0; i<=7; i++) {
        for (int j=i+1; j<=8; j++) {
            if (arr[i] + arr[j] == goal) {
                for (int k=0; k<9; k++) {
                    if (k != i && k != j) cout << arr[k] << '\n';
                }
                return 0;
            }
        }
    }
    return 0;
}