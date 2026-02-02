#include "Player.h"
#include <sstream>

Player::Player(std::string line) {
    std::stringstream ss(line);
    std::getline(ss, name, ';');
    std::string tmp;

    std::getline(ss, tmp, ';');
    life = std::stoi(tmp);

    std::getline(ss, tmp, ';');
    attack = std::stoi(tmp);

    std::getline(ss, tmp);
    defense = std::stoi(tmp);
}

void Player::receiveAttack(int atk) {
    if (atk > defense) {
        int damage = atk - defense;
        life -= damage;
        if (life < 0) life = 0;
    }
}

bool Player::isAlive() const {
    return life > 0;
}

std::string Player::getName() const {
    return name;
}

int Player::getLife() const {
    return life;
}

int Player::getAttack() const {
    return attack;
}

int Player::getDefense() const {
    return defense;
}
