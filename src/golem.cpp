////////////////////////////////////////////////////////////
/// Creature Clash
/// @file golem.cpp
/// @brief Implements the Golem class and its combat abilities.
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////

#include "golem.h"
#include <iostream>

using namespace std;

/**
 * @brief Constructs a Golem object.
 *
 * Initializes the Golem with its default combat attributes
 * by invoking the Creature base class constructor.
 */
Golem::Golem() : Creature("Golem", 150, 20, 10, 5) {
    // Inherits from Creature constructor
}

/**
 * @brief Executes the Golem's Seismic Slam ability.
 *
 * Attempts to consume all remaining energy to perform
 * Seismic Slam. If sufficient energy is available, the
 * Golem unleashes a powerful attack that deals bonus
 * damage equal to 100% of its attack power.
 *
 * The ability consumes all remaining energy, leaving
 * the Golem unable to perform another special ability
 * until its energy is restored.
 *
 * If the Golem has no energy available, the ability
 * is not executed and no damage is dealt.
 *
 * @param target Reference to the creature being targeted.
 */
void Golem::specialAbility(Creature& target) {
    if (!useEnergy(getEnergy())) {
        cout << "Golem doesn't have enough energy to use Seismic Slam!\n";
        return;
    }

    cout << "Golem uses Seismic Slam!\n";

    int bonusDamage = getAttackPower();

    attack(target, bonusDamage);
}
