#pragma once
#include "Player.h"

class Warrior : public Player
{
public:
	Warrior(string nickname);
	~Warrior() override;

	void attack() override;
	void attack(Monster* monster) override;
private:

};