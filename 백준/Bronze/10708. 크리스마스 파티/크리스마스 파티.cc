#include <iostream>
#include <vector>
using namespace std;

// 첫째 줄 N명의 친구 입력, 둘째 줄 게임 횟수 M번 입력
// 셋째 줄 M개의 정수 입력(각 게임의 타겟)
// 다음 M개의 줄엔 각 친구가 종이에 적은 예상 타겟 번호 입력.

// 각 게임에는 타겟이 존재하고, 타겟은 자신의 이름을 적고(반드시 +1점), 타겟이 아닌 친구는
// 타겟이라 생각되는 친구의 이름을 적고, 맞추면 +1점을 얻는 게임.
// 틀린 친구가 K명이면 타겟은 K + 1점을 얻음.(자기가 이름 적은것도 +1점이니까)

// 일단 크기 N의 배열을 만들고, 각 친구들의 누적 점수를 저장하면 될 것 같음.
// 타겟의 경우 각 반복마다 틀린 친구 명수 + 1 점을 더하고, 타겟이 아니면 맞추면 1점 추가 이렇게

// 아, 3번째에서 각 타겟 입력받으니까, 그것도 배열로 저장해야곘다.

int main() {
    int N;
    cin >> N;
    int M;
    cin >> M;
    
    vector<int> FriendScore(N);
    vector<int> TargetFriend(M);
    for(int i = 0; i < M; i++) {
        int target;
        cin >> target;
        TargetFriend[i] = target;
    }

    for(int j = 0; j < M; j++) {

        int WrongFriend = 0;    // 매 판마다 틀린 친구들의 명수를 저장하는 변수

        for(int k = 0; k < N; k++) {
            int answer;
            cin >> answer;

            if(answer == TargetFriend[j]) {
                FriendScore[k]++;
            }
            else {
                WrongFriend++;
            }
        }

        FriendScore[TargetFriend[j] - 1] += WrongFriend;
    }

    for(int x = 0; x < N; x++) {
        cout << FriendScore[x] << endl;
    }

    return 0;
}