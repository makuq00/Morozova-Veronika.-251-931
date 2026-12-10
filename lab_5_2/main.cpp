//файл Lab_4.cpp

#include <iostream>
#include <clocale>
#include <string>
#include "weapon.h"
#include "magicweapon.h"
#include "onetimeweapon.h"
using namespace std;

struct player {
    int id;
    std::string  login;
    std::string  password;

    void data() {
        cout << id << " " << login << " " << password << endl;
    }
};


template <typename lefttype, typename righttype>
class Hands {
private:
    lefttype leftHand;
    righttype rightHand;
public:
    Hands(lefttype left, righttype right) {
        leftHand = left;
        rightHand = right;
    }

    lefttype getLeft() const {
        return leftHand;
    }

    righttype getRight() const {
        return rightHand;
    }

    void setLeft(lefttype left) {
        leftHand = left;
    }

    void setRight(righttype right) {
        rightHand = right;
    }
};

int main()
{
    setlocale(LC_ALL, "RUS");

    //weapon weap3;
    magicweapon weap1;
    magicweapon weap2("меч", 65, 45, ONEHANDED, 6);
    onetimeweapon weap67;

    player pl;
    pl.id = 123456;
    pl.login = "lol";
    pl.password = "kek";

    weap1.Attack();
    weap67.Attack();
    weap67.Attack();

    Hands<magicweapon, onetimeweapon> playerHands(weap1, weap67);
    cout << "левая рука" << playerHands.getLeft().getName() << endl;
    cout << "правая рука" << playerHands.getRight().getName() << endl;

    playerHands.setLeft(weap2);
    cout << playerHands.getLeft().getName() << endl;
    cout << endl;

    Hands<int, int> newHands(567, 123);
    cout << "ID левой " << newHands.getLeft() << " ID правой" << newHands.getRight() << endl;

    newHands.setRight(789);
    cout << " ID правой" << newHands.getRight() << std::endl;
}
