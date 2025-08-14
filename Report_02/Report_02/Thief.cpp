#include "Thief.h"
Thief::Thief(string nickname) : Player(nickname)
{
    this->setJobName("Thief");
    this->setHP(50);
    this->setHP(30);
    this->setPower(18);
    this->setDefence(15);
    this->setAccuracy(10);
    this->setSpeed(10);
}

Thief::~Thief()
{

}
void Thief::attack()
{
    cout << "Thief의 비열한 공격!" << endl;
}

void Thief::attack(Monster* monster)
{
    cout << "Thief의 비열한 공격!" << endl;

    int nowDamage = this->getPower() - monster->getDefence();
    // cout << "nowDamage" << nowDamage << endl;
    nowDamage /= 3;
    // cout << "nowDamage" << nowDamage << endl;
    if (nowDamage <= 0) nowDamage = 1;
    if (monster->setHP(monster->getHP() - (nowDamage * THIEF_ATTACK_RATE)))
    {
        //살아있음
        for (int i = 0; i < THIEF_ATTACK_RATE; i++)
            cout << monster->getName() << "에게 독 묻은 단검으로 " << nowDamage << "의 피해를 입혔다!" << endl;
        cout << monster->getName() << "의 HP : " << monster->getHP() << endl;
    }
    else
    {
        //죽었음
        for (int i = 0; i < THIEF_ATTACK_RATE; i++)
            cout << monster->getName() << "에게 독 묻은 단검으로 " << nowDamage << "의 피해를 입혔다!" << endl;
        cout << monster->getName() << "이 쓰러졌다! " << this->getNickname() << "의 승리!" << endl;
    }
}