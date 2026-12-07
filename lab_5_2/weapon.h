//nya.h
#pragma once
#include <iostream>
#include <string>
using namespace std;

enum weapontype {
	ONEHANDED,
	TWOHANDED,
	BOW,
	CROSSBOW
};



class weapon {
private:
	std::string name;
	float damage;
	float weight;
	weapontype type;

public:
	weapon(string n, float d, float w, weapontype t);
	weapon();
	bool podh(int mx);
	float r(weapon& lol);
	float r(float a);
	~weapon();
	std::string getName();
	virtual float getDamage() const;
	float getWeight();
	weapontype getType();
	void setDamage(float newDamage);

	bool operator>(const weapon& b) const;
	bool operator<(const weapon& m) const;

	virtual void Attack() = 0;
};
