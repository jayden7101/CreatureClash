////////////////////////////////////////////////////////////
/// Creature Clash
/// @file dragon.cpp
/// @brief Implements the Dragon class and its combat abilities.
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////

#include "creature.h"
#include "dragon.h"
#include <iostream>

using namespace std;

/**
 * @brief Constructs a Dragon object.
 *
 * Initializes the Dragon with its default combat attributes
 * by invoking the Creature base class constructor.
 */
Dragon::Dragon() : Creature("Dragon", 120, 20, 5, 10) {
    // Inherits from Creature constructor
}

/**
 * @brief Executes the Dragon's Fire Breath ability.
 *
 * Attempts to consume 3 energy to perform Fire Breath.
 * If sufficient energy is available, the Dragon deals bonus
 * damage equal to 20% of its attack power in addition to
 * its normal attack damage.
 *
 * If the Dragon does not have sufficient energy, the ability
 * is not executed and no damage is dealt.
 *
 * @param target Reference to the creature being targeted.
 */
void Dragon::specialAbility(Creature& target) {
    if (!useEnergy(3)) {
        cout << "Not enough energy to use Fire Breath!\n";
        return;
    }

    cout << "Dragon uses Fire Breath!\n";

    int bonusDamage = getAttackPower() / 5;
    attack(target, bonusDamage);
}
