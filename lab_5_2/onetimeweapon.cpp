#include "onetimeweapon.h"
#include <iostream>

onetimeweapon::onetimeweapon(std::string name, float damage, float weight, weapontype type) : weapon(name, damage, weight, type) {
	used = false;
}

onetimeweapon::onetimeweapon() : weapon("bomba", 1000000, 5.1, ONEHANDED) {
	used = false;
}

void onetimeweapon::Attack() {
	if (used) {
		cout << "Оружие уже было использовано" << endl;
	}
	else {
		cout << "Атакуем одноразовым оружием" << endl;
		used = true;
	}
}