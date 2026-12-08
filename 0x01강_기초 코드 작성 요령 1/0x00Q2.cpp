/*
 시간복잡도는 O(N^2)이다.
*/

#include <iostream>

using namespace std;

int func2(int arr[], int N) {
    for (int i=0; i<N; i++)
        for (int j=i+1; j<N; j++)
            if (arr[i] + arr [j] == 100)    return 1;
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