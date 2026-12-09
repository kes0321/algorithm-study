/*
 시간복잡도를 O(N)으로 줄였다
*/

#include <iostream>
#include <algorithm>

using namespace std;

int func2(int arr[], int N) {
    // arr에서 합이 100인 두 원소가 존재하면 1 반환

    /*
    배열    [ 0, 0, 0, ... , 0 , 0,  0  ]
    idx    [ 0, 1, 2, ... , 98, 99, 100]

    arr에서 2가 나왔어 -> 배열[2] == 1이면 return 1; 아니면 배열[98]을 1로 변경
    */ 
    bool helper[101];
    fill(helper, helper+101, false);
    for(int i=0; i<N; i++) {
        if(helper[arr[i]]) return 1;
        helper[100-arr[i]] = 1;
    }
    return 0;
}

int main()
{
    int N;
    cin >> N;
    int arr[N];
    for (int i=0; i<N; i++) cin >> arr[i];
    cout<< func2(arr, N);
    return 0;
}