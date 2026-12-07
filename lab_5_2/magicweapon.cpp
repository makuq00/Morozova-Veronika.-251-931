#include "magicweapon.h"
#include <iostream>

magicweapon::magicweapon(std::string name, float damage, float weight, weapontype type, float a)
    : weapon(name, damage, weight, type) {
    adddamage = a;
}

magicweapon::magicweapon() : weapon() {
    adddamage = 4.2f;
}

float magicweapon::getDamage() const {
    return weapon::getDamage() + adddamage;
}


void magicweapon::Attack() {
    cout << "Атакауем магическим оружием" << endl;
}