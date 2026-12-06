
////////////////////////////////////////////////////////////
/// Creature Clash
/// @file phoenix.cpp
/// @brief Implements the Phoenix class and its combat abilities.
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////

#include "phoenix.h"
#include <iostream>

using namespace std;

/**
 * @brief Constructs a Phoenix object.
 *
 * Initializes the Phoenix with its default combat attributes
 * by invoking the Creature base class constructor.
 */
Phoenix::Phoenix() : Creature("Phoenix", 100, 15, 3, 12) {
    // Inherits from Creature constructor
}

/**
 * @brief Executes the Phoenix's Rebirth ability.
 *
 * Attempts to consume 4 energy to perform Rebirth.
 * If sufficient energy is available, the Phoenix restores
 * its health based on its current health:
 *
 * - If current health is below half of maximum health,
 *   restores health to its maximum.
 * - Otherwise, restores health to 75% of maximum health.
 *
 * After restoring health, the Phoenix attacks the target
 * with bonus damage equal to 10% of its attack power.
 *
 * If the Phoenix does not have sufficient energy, the ability
 * is not executed and no health is restored or damage dealt.
 *
 * @param target Reference to the creature being targeted.
 */
void Phoenix::specialAbility(Creature& target) {
    if (!useEnergy(4)) {
        cout << "Phoenix doesn't have enough energy to use Rebirth!\n";
        return;
    }

    cout << "Phoenix uses Rebirth!\n";

    // Restore health based on current health
    if (getHealth() < getMaxHealth() / 2) {
        restoreHealth(getMaxHealth() - getHealth());

        cout << "Phoenix restores health to "
             << getHealth() << "!\n";
    } else {
        int targetHealth = getMaxHealth() * 3 / 4;
        restoreHealth(targetHealth - getHealth());
    }

    // Increase attack damage by 10%
    int bonusDamage = getAttackPower() / 10;

    attack(target, bonusDamage);
}
