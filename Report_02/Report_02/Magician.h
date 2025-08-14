#pragma once
#include "Player.h"

class Magician : public Player
{
public:
	Magician(string nickname);
	~Magician() override;

	void attack() override;
	void attack(Monster* monster) override;

private:

};

