#pragma once
#include "weapon.h"

class magicweapon : public  weapon {
private:
    float adddamage;
public:
    magicweapon(std::string name, float damage, float weight, weapontype type, float a);
    magicweapon();

    float getDamage() const override;
    void Attack() override;

};
