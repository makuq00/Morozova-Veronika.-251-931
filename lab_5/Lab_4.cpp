//файл Lab_4.cpp

#include <iostream>
#include <clocale>
#include <string>
#include "nya.h"
using namespace std;

struct player {
    int id;
    std::string  login;
    std::string  password;

    void data() {
        cout << id << " " << login << " " << password << " " << endl;
    }
};

class magicweapon : public  weapon{
private:
    float adddamage;
public:
    magicweapon(std::string name, float damage, float weight, weapontype type, float a)
        : weapon(name, damage, weight, type) {
        adddamage = a;
    }

    magicweapon() : weapon() {
        adddamage = 4.2f;
    }

    float getAdddamage() {
        return adddamage;
    }
    float getDamage() const override{
        return weapon::getDamage() + adddamage;
    }
    
};


int main()
{
    setlocale(LC_ALL, "RUS");
    weapon weap3("копье", 42.87, 33, ONEHANDED);
    weapon weap67;
    magicweapon weap1;
    magicweapon weap2("меч", 65, 45, ONEHANDED, 6);

    player pl;
    pl.id = 123456;
    pl.login = "lol";
    pl.password = "kek";
    pl.data();

    if (weap3.getType() == ONEHANDED) {
        cout << "одноручное оружие" << endl;
    }
    else if (weap3.getType() == TWOHANDED) {
        cout << "двуручное оружие" << endl;
    }
    else if (weap3.getType() == BOW) {
        cout << "лук" << endl;
    }
    else if (weap3.getType() == CROSSBOW) {
        cout << "арбалет" << endl;
    }
    cout << "название оружия 3: " << weap3.getName() << " |" << " урон оружия 3: " << weap3.getDamage() << " |" << " вес оружия 3: " << weap3.getWeight() << " |" << " тип оружия 3: " << weap3.getType() << "\n";
    cout << "\n";
    cout << "название оружия 1: " << weap1.getName() << " |" << " урон оружия 1: " << weap1.getDamage() << " |" << " вес оружия 1: " << weap1.getWeight() << " |" << " тип оружия 1: " << weap1.getType() 
        << " |" << " доп. урон оружия 1: " << weap1.getAdddamage() << "\n";
    cout << "название оружия 2: " << weap2.getName() << " |" << " урон оружия 2: " << weap2.getDamage() << " |" << " вес оружия 2: " << weap2.getWeight() << " |" << " тип оружия 2: " << weap2.getType()
        << " |" << " доп. урон оружия 2: " << weap2.getAdddamage() << "\n";


    weap3.setDamage(3);
    cout << weap3.getDamage() << "\n";
    cout << "\n";

    cout << weap2.getDamage() << "\n";
    cout << "\n";
    
    cout << (weap1 < weap2) << "\n";
    cout << (weap1 > weap2) << "\n";
}