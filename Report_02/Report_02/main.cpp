#include <iostream>
#include "player.h"
#include "warrior.h"
#include "magician.h"
#include "thief.h"
#include "archer.h"
#include "Monster.h"

using namespace std;

// 메인 함수
int main() {
    string jobs[] = { "전사", "마법사", "도적", "궁수" };
    
    int job_choice = 0;
    string nickname;

    /// 포인터 배열로 선언하라는 과제이기 때문에 일단 배열로 선언...?
    Player* player[1] = { nullptr };
    Monster* monster = new Monster("귀염둥이");

    cout << "* 닉네임을 입력해주세요: ";
    cin >> nickname;

    cout << "<전직 시스템>" << endl;
    cout << nickname << "님, 환영합니다!" << endl;
    cout << "* 원하시는 직업을 선택해주세요." << endl;

    for (int i = 0; i < 4; i++) {
        cout << (i + 1) << ". " << jobs[i] << endl;
    }

    cout << "선택: ";
    cin >> job_choice;
    //
    // 메인 함수에서 Player 타입의 포인터 배열을 선언하고,
    // 해당하는 번호를 입력하면 (1. 전사 2. 마법사 3. 도적 4. 궁수)
    // Warrior, Magician, Thief, Archer를 각각 배열의 원소로 선언합니다.
    // 이후 Player는 attack() 함수를 호출하여 공격합니다.
    //
    switch (job_choice) {
    case 1:
        player[0] = new Warrior(nickname);
        break;
    case 2:
        player[0] = new Magician(nickname);
        break;
    case 3:
        player[0] = new Thief(nickname);
        break;
    case 4:
        player[0] = new Archer(nickname);
        break;
    default:
        cout << "잘못된 입력입니다." << endl;
        return 1;
    }

    // player->attack();
    player[0]->printPlayerStatus();

    // 둘 중 하나가 쓰러질 때 까지 반복
    // 둘 다 hp가 1 이상일 경우 계속해서 while을 진행한다.
    // 기본적으로 HP Check에서 break하게 되지만 안전장치.
    // 궁수를 제외하면 전부 이기게 설정되어 있다 ^^!
    while(player[0]->getHP() > 0 &&
        monster->getHP() > 0)
    {
        // speed가 높은 쪽이 먼저 공격한다, 동일할 경우 플레이어에게 우선권
        if (player[0]->getSpeed() >= monster->getSpeed())
        {
            player[0]->attack(monster);
            if (monster->getHP() <= 0) break; // 사망시 몬스터가 추가 공격할 일이 없음으로 아웃
            monster->attack(player[0]);
        }
        else
        {
            monster->attack(player[0]);
            if (player[0]->getHP() <= 0) break;  // 사망시 플레이어가 추가 공격할 일이 없음으로 아웃
            player[0]->attack(monster);
        }
    }

    delete player[0];
    delete monster;

    return 0;
}