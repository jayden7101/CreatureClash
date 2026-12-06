////////////////////////////////////////////////////////////
/// phoenix.cpp : 
/// Creature Clash
/// Jayden Ferreira 
////////////////////////////////////////////////////////////
#include "phoenix.h"
#include <iostream>

using namespace std;

Phoenix::Phoenix() : Creature("Phoenix", 100, 15, 3, 12) {
    // Uses Creature constructor
}

void Phoenix::specialAbility(Creature& target) {
    if (!useEnergy(4)) {
        cout << "Phoenix doesn't have enough energy to use Rebirth!\n";
        return;
    }

    cout << "Phoenix uses Rebirth!\n";

    // Restore health based on current health
    if(getHealth() < getMaxHealth() / 2) {
        restoreHealth(getMaxHealth() - getHealth());
        cout << "Phoenix restores health to " << getHealth() << "!\n";
    } else {
        int targetHealth = getMaxHealth() * 0.75;
        restoreHealth(targetHealth - getHealth());
    }

    // Increase attack damage by 10%
    int bonusDamage = static_cast<int>(getAttackPower() * 0.1);
    attack(target, bonusDamage);
}