#include "Player.h"

Player::Player(string nickname) :
    job_name(""),
    nickname(nickname),
    level(1),
    HP(10),
    MP(10),
    power(10),
    defence(10),
    accuracy(10),
    speed(10)
{
    
}
Player::~Player()
{
    /// 소멸 확인 디버깅용
    // cout << nickname << " OUT" << endl;
}
string Player::getJobName()
{
    return job_name;
}
string Player::getNickname()
{
    return nickname;
}
int Player::getLevel()
{
    return level;
}
int Player::getHP()
{
    return HP;
}
int Player::getMP()
{
    return MP;
}
int Player::getPower()
{
    return power;
}
int Player::getDefence()
{
    return defence;
}
int Player::getAccuracy()
{
    return accuracy;
}
int Player::getSpeed()
{
    return speed;
}

void Player::setJobName(string job_name)
{
    this->job_name = job_name;
}
void Player::setNickname(string nickname)
{
    this->nickname = nickname;
}
bool Player::setHP(int HP)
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
bool Player::setMP(int MP) {

    if (MP > 0) return false;
    this->MP = MP;
    return true;
}
void Player::setPower(int power) 
{
    this->power = power;
}
void Player::setDefence(int defence)
{
    this->defence = defence;
}
void Player::setAccuracy(int accuracy) 
{
    this->accuracy = accuracy;
}
void Player::setSpeed(int speed) 
{
    this->speed = speed;
}


void Player::printPlayerStatus() {
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "정확도: " << accuracy << endl;
    cout << "속도: " << speed << endl;
    cout << "------------------------------------" << endl;
}