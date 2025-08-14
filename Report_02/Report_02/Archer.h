#pragma once
#include "Player.h"

#define ARCHER_ATTACK_RATE 3

class Archer : public Player
{
public:
	Archer(string nickname);
	~Archer() override;

	void attack() override;
	void attack(Monster* monster) override;

private:

};

