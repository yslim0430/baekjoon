#include <iostream>
#include <vector>
#include <string>
using namespace std;

// 1번째 줄에 9회동안 우리팀이 낸 득점, 2번째줄에 9회동안 상대팀이 낸 득점들 입력
// 무조건 상대팀이 총 득점이 더 높음
// 만약 역전패(경기도중 우리팀이 이기고 있는 순간이 있어야함) 라면 Yes, 아니면 No 출력

// 각 회 마다 득점을 벡터로 저장한 다음에, 변수를 하나 만들어서 반복문을 통해 1회를 더하고, 그다음
// 2회를 더하고, 이런식으로 하다가 우리팀의 총 합이 상대팀의 총 합보다 커지면 역전패로 결정지어도
// 되지않나? 어차피 문제에서 무조건 상대팀 총합이 많다고 했으니, 한번이라도 우리팀의 점수 합이
// 이기는 순간이 있다면 바로 역전패로 결정지어도 될듯함

// 아.. 초와 말 사이도 구간으로 치는구나. 거기도 계산해줘야하네

int main() {  
    vector<int> Myteam(9);
    vector<int> Oppoteam(9);

    for(int i = 0; i < 9; i++) {
        int Score;
        cin >> Score;
        Myteam[i] = Score;
    }

    for(int j = 0; j < 9; j++) {
        int Score;
        cin >> Score;
        Oppoteam[j] = Score;
    }

    int MyScore = 0;
    int OppoScore = 0;
    bool IsReverse = false;
    for(int k = 0; k < 9; k++) {
        MyScore += Myteam[k];
        
        if(MyScore > OppoScore) {
            IsReverse = true;
            break;
        }
        
        OppoScore += Oppoteam[k];

        if(MyScore > OppoScore) {
            IsReverse = true;
            break;
        }
    }

    if(IsReverse == true) {
        cout << "Yes" << endl;
    }
    else {
        cout << "No" << endl;
    }
}