#include "Warrior.h"

Warrior::Warrior(string nickname) : Player(nickname)
{
	this->setJobName("Warrior");
	this->setHP(50);
	this->setHP(30);
    this->setPower(15);
    this->setDefence(10);
    this->setAccuracy(10);
    this->setSpeed(15);
}

Warrior::~Warrior()
{

}


void Warrior::attack()
{
    cout << "Warrior의 활기찬 공격!" << endl;
}

void Warrior::attack(Monster* monster)
{
    if (this->getHP() <= 0) return;

    cout << "Warrior의 활기찬 공격!" << endl;
    int nowDamage = this->getPower() - monster->getDefence();
    if (nowDamage <= 0) nowDamage = 1;
    if (monster->setHP(monster->getHP() - nowDamage))
    {
        //살아있음
        cout << monster->getName() << "에게 활기로 " << nowDamage << "의 피해를 입혔다!" << endl;
        cout << monster->getName() <<"의 HP : " << monster->getHP() << endl;
    }
    else
    {
        //죽었음
        cout << monster->getName() << "에게 활기로 " << nowDamage << "의 피해를 입혔다!" << endl;
        cout << monster->getName() << " 쓰러졌다! " << this->getNickname() << "의 승리!" << endl;
    }
}