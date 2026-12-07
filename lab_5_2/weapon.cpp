
//файл mogg.cpp

#include "weapon.h"
#include <iostream>
#include <clocale>
#include <string>

using namespace std;

weapon::weapon(string n, float d, float w, weapontype t) { //конструктор без параметров
	name = n;
	damage = d;
	weight = w;
	type = t;

}
weapon::weapon() : weapon("лук", 35.9, 56, BOW) { //конструктор с параметрами
}
bool weapon::podh(int mx) {
	return mx < weight;
}
float weapon::r(weapon& lol) {
	return r(0) + lol.weight;
}
float weapon::r(float a) {
	return a + weight;
}
weapon::~weapon() {
	cout << "объект " << name << " уничтожаетс€\n";
	cout << "параметр " << damage << " уничтожаетс€\n";
	cout << "параметр " << weight << " уничтожаетс€\n";
	cout << "\n";
}
string weapon::getName() {
	return name;
}
float weapon::getDamage() const{
	return damage;
}
float weapon::getWeight() {
	return weight;
}
weapontype weapon::getType() {
	return type;
}
void weapon::setDamage(float newDamage) {
	damage = newDamage;
}
bool weapon::operator>(const weapon& b) const {
	return this->getDamage() > b.getDamage();
}
bool weapon::operator<(const weapon& m) const {
	return this->getDamage() < m.getDamage();
}