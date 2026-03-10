#include <iostream>
using namespace std;

class Character {
protected:
    int health;
    int damage;
public:
    Character(int h, int d) {
        health = h;
        damage = d;
    }
    void display() {
        cout << "Health: " << health << endl;
        cout << "Damage: " << damage << endl;
    }
};

class Enemy : public Character {
public:
    Enemy(int h, int d) : Character(h, d) {}
    void display() {
        Character::display();
    }
};

class Player : public Character {
public:
    Player(int h, int d) : Character(h, d) {}
    void display() {
        Character::display();
    }
};

class Wizard : public Player {
    int magicPower;
    string spell;
public:
    Wizard(int h, int d, int mp, string s) : Player(h, d) {
        magicPower = mp;
        spell = s;
    }
    void display() {
        Player::display();
        cout << "Magic Power: " << magicPower << endl;
        cout << "Spell: " << spell << endl;
    }
};

int main() {
    Wizard w(100, 25, 80, "Fireball");
    w.display();
    return 0;
}
