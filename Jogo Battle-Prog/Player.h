#ifndef PLAYER_H
#define PLAYER_H

#include <string>

class Player {
private:
    std::string name;
    int life;
    int attack;
    int defense;

public:
    Player(std::string line);
    void receiveAttack(int atk);
    bool isAlive() const;
    std::string getName() const;
    int getLife() const;
    int getAttack() const;
    int getDefense() const;
};

#endif
