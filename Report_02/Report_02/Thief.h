#pragma once
#include "Player.h"
#define THIEF_ATTACK_RATE 5

class Thief : public Player
{
public:
	Thief(string nickname);
	~Thief() override;

	void attack() override;
	void attack(Monster* monster) override;

private:

};

