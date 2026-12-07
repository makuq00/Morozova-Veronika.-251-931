#pragma once
#include "weapon.h"

class onetimeweapon : public weapon {
private:
	bool used;

public:
	onetimeweapon(std::string name, float damage, float weight, weapontype type);
	onetimeweapon();

	void Attack() override;


};