////////////////////////////////////////////////////////////
/// dragon.cpp : 
/// Creature Clash
/// Jayden Ferreira 
////////////////////////////////////////////////////////////
#include "creature.h"
#include "dragon.h"
#include <iostream>

using namespace std;

// Constructor
Dragon::Dragon() : Creature("Dragon", 120, 20, 5, 10) {
    // Uses creature constructor 
}

// Special Ability
void Dragon::specialAbility(Creature& target) {
    if (!useEnergy(3)) {
        cout << "Not enough energy to use Fire Breath!\n";
        return;
    }

    cout << "Dragon uses Fire Breath!\n";

    int bonusDamage = getAttackPower() * 0.2;
    attack(target, bonusDamage);
}