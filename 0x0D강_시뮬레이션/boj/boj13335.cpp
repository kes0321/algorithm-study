#include <iostream>
#include <queue>
using namespace std;
int n, w, l;
int trucks[1000]; // 트럭의 무게들
class Bridge {
    private:
        int bridge[100];    // 다리 각 위치에 올라간 트럭의 무게
        int w;          // 다리 길이
        int l;          // 최대하중
        int currentWeight = 0; // 현재다리위에 올라와있는 트럭무게합
        bool _canLoad(int newWeight) {
            // newWeight만큼의 트럭이 1초 뒤에 다리 위에 올라올 수 있는가?
            int tmp = currentWeight;
            if(bridge[0] > 0) tmp -= bridge[0];
            return tmp + newWeight <= l;
        }
    public:
        Bridge(int _w, int _l) : w(_w), l(_l) {
            for(int i=0; i<w; i++) bridge[i] = 0;
        };
        void move(int time) {
            // 다리 위의 트럭들을 time만큼 전진시킨다.
            for(int i=0; i<w; i++) {
                if(bridge[i] == 0) continue;
                if(i - time < 0) {
                    currentWeight -= bridge[i];
                    bridge[i] = 0;
                } else {
                    bridge[i - time] = bridge[i];
                    bridge[i] = 0;
                }
            }
        }
        bool load(int newWeight) {
            if (!_canLoad(newWeight)) return false;
            move(1);
            bridge[w-1] = newWeight;
            currentWeight += newWeight;
            return true;
        }
        int pullAllTrucks() {
            // 맨 뒤 트럭이 다리맨앞까지 오도록 시간을 진행시킨다.
            int firstIdx = 0;
            for(int i=0; i<w; i++) {
                if(bridge[i] == 0) continue;
                firstIdx = i;
            }
            move(firstIdx);
            return firstIdx;
        }

};
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> w >> l;
    Bridge mybridge(w, l);
    for(int i=0; i<n; i++) cin >> trucks[i];

    int time = 0;
    int i=0;
    while(i<n) {
        if(mybridge.load(trucks[i])) {
            time+=1;
            i++;
        }
        else {
            mybridge.move(1);
            time+=1;
        }
    }
    time += mybridge.pullAllTrucks();
    cout << time + 1;

    
    return 0;
}