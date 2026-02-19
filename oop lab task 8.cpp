#include <iostream>
#include <string>
using namespace std;

class Weapon {
    string weaponName;
    int damage;

public:
    Weapon(string name = "None", int dmg = 0) {
        weaponName = name;
        damage = dmg;
    }
    string getWeaponName() const {
        return weaponName;
    }
    int getDamage() const {
        return damage;
    }
};
class Player {
    string playerName;
    int health;
    Weapon weapon;

public:
    static int activePlayers;

    Player(string name = "Unknown", int hp = 100, string wName = "Basic", int dmg = 10)
        : weapon(wName, dmg) {
        playerName = name;
        health = hp;
        activePlayers++;
    }
    ~Player() {
        activePlayers--;
    }

    void showStatus() const {
        cout << "Player: " << playerName << endl;
        cout << "Health: " << health << endl;
        cout << "Weapon: " << weapon.getWeaponName() << endl;
        cout << "Damage: " << weapon.getDamage() << endl;
        cout << "Active Players: " << activePlayers << endl;
        cout << "----------------------" << endl;
    }
};
int Player::activePlayers = 0;
int main() {
    Player players[3] = {
        Player("Arham", 120, "Sword", 25),
        Player("Ali", 100, "Gun", 40),
        Player("Ahmed", 90, "Bow", 20)
    };
    for (int i = 0; i < 3; i++) {
        players[i].showStatus();
    }
    cout << "Total Active Players: " << Player::activePlayers << endl;

    return 0;
}

