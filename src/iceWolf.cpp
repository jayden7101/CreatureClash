
////////////////////////////////////////////////////////////
/// Creature Clash
/// @file iceWolf.cpp
/// @brief Implements the IceWolf class and its combat abilities.
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////

#include "iceWolf.h"
#include <iostream>

using namespace std;

/**
 * @brief Constructs an IceWolf object.
 *
 * Initializes the IceWolf with its default combat attributes
 * by invoking the Creature base class constructor.
 */
IceWolf::IceWolf() : Creature("Ice Wolf", 115, 10, 4, 7) {
    // Inherits from Creature constructor
}

/**
 * @brief Executes the Ice Wolf's Frost Bite ability.
 *
 * Attempts to consume 2 energy to perform Frost Bite.
 * If sufficient energy is available, the Ice Wolf deals bonus
 * damage equal to 50% of its attack power in addition to
 * its normal attack damage.
 *
 * If the Ice Wolf does not have sufficient energy, the ability
 * is not executed and no damage is dealt.
 *
 * @param target Reference to the creature being targeted.
 */
void IceWolf::specialAbility(Creature& target) {
    if (!useEnergy(2)) {
        cout << "Energy too low to use Frost Bite!\n";
        return;
    }

    cout << "Ice Wolf uses Frost Bite!\n";

    int bonusDamage = getAttackPower() / 2;
    attack(target, bonusDamage);
}
