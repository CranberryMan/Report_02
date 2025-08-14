#include "Monster.h"
#include "Player.h"

Monster::Monster(string _name) :
	name(_name),
	HP(10),
	power(30),
	defence(10),
	speed(10)
{
}

Monster::~Monster()
{

}

void Monster::attack(Player* player)
{
	if (this->getHP() <= 0) return;
	cout << this->getName() << "의 귀여운 공격!" << endl;
	int nowDamage = this->getPower() - player->getDefence();
	if (nowDamage <= 0) nowDamage = 1;
	if (player->setHP(player->getHP() - nowDamage))
	{
		//살아있음
		cout << player->getJobName() << "의 남은 HP : "  << player->getHP() << endl;
	}
	else
	{
		//죽었음
		cout << player->getNickname() << " 쓰러졌다! 위대한 몬스터 " << this->getName() << "의 승리!" << endl;
	}
}

string Monster::getName()
{
	return this->name;
}
int Monster::getHP()
{
	return this->HP;
}
int Monster::getPower()
{
	return this->power;
}
int Monster::getDefence()
{
	return this->defence;
}
int Monster::getSpeed()
{
	return this->speed;
}

void Monster::setName(string name)
{
	this->name = name;
}
bool Monster::setHP(int HP)
{
	/// HP가 0 이하일 경우 일단 0으로 설정 후 False 반환한다.
	if (HP <= 0)
	{
		this->HP = 0;
		return false;
	}
	this->HP = HP;

	return true;
}
void Monster::setPower(int power)
{
	this->power = power;
}
void Monster::setDefence(int defence)
{
	this->defence = defence;
}
void Monster::setSpeed(int speed)
{
	this->speed = speed;
}