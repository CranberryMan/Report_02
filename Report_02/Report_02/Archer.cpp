#include "Archer.h"
Archer::Archer(string nickname) : Player(nickname)
{
    this->setJobName("Archer");
    this->setHP(50);
    this->setHP(30);
    this->setPower(15);
    this->setDefence(15);
    this->setAccuracy(10);
    this->setSpeed(10);
}

Archer::~Archer()
{
}
void Archer::attack()
{
    cout << "Archer의 치사한 원거리 공격!" << endl;
}

void Archer::attack(Monster* monster)
{
    cout << "Archer의 치사한 원거리 공격!" << endl;

    int nowDamage = this->getPower() - monster->getDefence();
    // cout << "nowDamage" << nowDamage << endl;
    nowDamage /= 3;
    // cout << "nowDamage" << nowDamage << endl;
    if (nowDamage <= 0) nowDamage = 1;
    if (monster->setHP(monster->getHP() - (nowDamage * ARCHER_ATTACK_RATE)))
    {
        //살아있음
        for(int i = 0; i < ARCHER_ATTACK_RATE; i++)
            cout << monster->getName() << "에게 화살로 " << nowDamage << "의 피해를 입혔다!" << endl;
        cout << monster->getName() << "의 HP : " << monster->getHP() << endl;
    }
    else
    {
        //죽었음
        for (int i = 0; i < ARCHER_ATTACK_RATE; i++)
            cout << monster->getName() << "에게 화살로 " << nowDamage << "의 피해를 입혔다!" << endl;
        cout << monster->getName() << "이 쓰러졌다! " << this->getNickname() << "의 승리!" << endl;
    }
    
}