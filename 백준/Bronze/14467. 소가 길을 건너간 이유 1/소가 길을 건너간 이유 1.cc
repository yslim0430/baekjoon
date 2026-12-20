#include <iostream>
#include <vector>
using namespace std;

// 첫줄에 관찰횟수 N 주어지고, 다음 N줄에 관찰 결과. 소의 번호가 주어지고, 관찰 결과는 0(길 왼쪽), 
// 1(길 오른쪽) 둘 중 하나. 기존에 관찰됐던 소가 관찰 결과가 달라졌을 경우 길을 건너갔다고 판정함.
// 최종 길을 건너간 최소 횟수 출력하는 문제

// 처음엔 배열 2개 두고 첫번째 배열은 소들의 기존 위치(일단 -1로 전부 초기화), 두번째 배열은 소의 
// 나중 관측 위치 이렇게 하려했는데, 한 소가 여러번 측정 될 수도 있어서 배열 하나로 해야할듯 함.
// 그냥 매 반복마다 각 원소의 소의 위치가 -1이 아니고 입력값이 원소의 값과 다르면 건넜다로 인식하자

int main() {
    int N;
    cin >> N;

    vector<int> Cows(10, -1);
    int CrossCow = 0;

    for(int i = 0; i < N; i++) {
        int Cow, loc;
        cin >> Cow >> loc;

        if(Cows[Cow - 1] == -1) {   // 만약 처음 관측되는 소라면
            Cows[Cow - 1] = loc;
        }
        else {
            if(Cows[Cow - 1] != loc) {  // 만약 이전 관측과 다른 위치라면
                CrossCow++;
                Cows[Cow - 1] = loc;
            }
        }
    }

    cout << CrossCow << endl;

    return 0;
}