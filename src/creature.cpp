////////////////////////////////////////////////////////////
/// Creature Clash
/// @file creature.cpp
/// @brief Implements the Creature class.
///
/// Contains the implementation of creature attributes,
/// combat mechanics and health/ energy management.
///
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////
#include "creature.h" 
#include <iostream> 
#include <algorithm> 

using namespace std;

/**
 * @brief Constructs a Creature object.
 *
 * Initializes name, health, energy, attack power
 * and defense attributes.
 */
Creature::Creature(const string& name, int maxHealth,
                   int attackPower, int defense,
                   int maxEnergy)
        : name(name), health(max(1, maxHealth)), 
          maxHealth(max(1, maxHealth)),
          attackPower(max(0, attackPower)), 
          defense(max(0, defense)), 
          energy(max(0, maxEnergy)), 
          maxEnergy(max(0, maxEnergy)), 
          defending(false) {
          }

/**
 * @brief Performs a basic attack against another creature.
 *
 * Calculates the attack damage and applies it to the target.
 *
 * @param target Reference to the creature being attacked.
 */
void Creature::attack(Creature& target) {
    attack(target); 
}

/**
 * @brief Performs an attack with a specified multiplier.
 *
 * Uses the creature's default attack power to calculate
 * and apply damage to the target.
 *
 * @param target Reference to the creature being attacked.
 * @param bonusDamage Multiplier applied to base attack damage.
 */
void Creature::attack(Creature& target, int bonusDamage) {
    int damage = attackPower + max(0, bonusDamage); 
    
    cout << name << " attacks "
         << target.getName() << "!\n"; 
        
    target.takeDamage(damage); 
}

/**
 * @brief Applies incoming damage to the creature.
 *
 * Calculates the final damage after accounting for the creature's
 * defense attribute. If the creature is defending, the incoming
 * damage is reduced by half, and the defending state is cleared.
 * Health is reduced by the final damage but cannot fall below zero.
 *
 * Damage is ignored if the amount is non-positive or the creature
 * is already defeated.
 *
 * @param damage The incoming damage amount before defense is applied.
 */
void Creature::takeDamage(int damage) {
    if(damage <= 0 || !isAlive()) {
        return; 
    }

    int finalDamage = max(1, damage - defense);
    if(defending) {
        finalDamage = (finalDamage + 1) / 2; 
        defending = false; 
    }

    health = max(0, health - finalDamage); 
    cout << name << " loss " << finalDamage 
         << " health!\n"; 
}

/**
 * @brief Restores health to the creature.
 *
 * Increases the creature's current health by the specified amount.
 * The resulting health is capped at the creature's maximum health
 * to prevent it from exceeding its health limit.
 *
 * No health is restored if the specified amount is non-positive.
 *
 * @param amount The amount of health to restore.
 */
void Creature::restoreHealth(int amount) {
    if(amount <= 0) {
        return; 
    }
    health = min(maxHealth, health + amount); 
}

/**
 * @brief Restores energy to the creature.
 *
 * Increases the creature's current energy by the specified amount.
 * The resulting energy is capped at the creature's maximum energy
 * to prevent it from exceeding its energy limit.
 *
 * No energy is restored if the specified amount is non-positive.
 *
 * @param amount The amount of energy to restore.
 */
void Creature::restoreEnergy(int amount) {
    if(amount <= 0) {
        return; 
    }
    energy = min(maxEnergy, energy + amount); 
}

/**
 * @brief Attempts to consume a specified amount of energy.
 *
 * Checks whether the requested amount is positive and whether the
 * creature has sufficient energy available. If both conditions are
 * satisfied, the creature's energy is reduced by the requested amount.
 *
 * No energy is consumed if the amount is non-positive or the creature
 * does not have enough energy.
 *
 * @param amount The amount of energy to consume.
 * @return true if the energy was successfully consumed; false otherwise.
 */
bool Creature::useEnergy(int amount) {
    if (amount <= 0 || energy < amount) {
        return false; 
    }
    energy -= amount; 
    return true; 
}

/**
 * @brief Checks whether the creature is still alive.
 *
 * Determines whether the creature has any remaining health.
 * A creature is considered alive if its current health is greater
 * than zero.
 *
 * @return true if the creature's health is greater than zero;
 *         false otherwise.
 */
bool Creature::isAlive() const {
    return health > 0; 
}

/**
 * @brief Displays the creature's current combat statistics.
 *
 * Outputs the creature's name, current and maximum health,
 * attack power, defense, and current and maximum energy to
 * the standard output stream.
 *
 * This function does not modify the creature's state.
 */
void Creature::displayStats() const {
    cout << "\n---- " << name << "----\n"; 
    cout << "Health: " << health << "/" 
         << maxHealth << "\n"; 

    cout << "Attack: " << attackPower << "\n"; 
    cout << "Defense: " << defense << "\n"; 

    cout << "Energy: " << energy << "/"
         << maxEnergy << "\n";
}

// Getters 
string Creature::getName() const {
    return name; 
}

int Creature::getHealth() const {
    return health; 
}

int Creature::getMaxHealth() const {
    return maxHealth; 
}

int Creature::getAttackPower() const {
    return attackPower; 
}

int Creature::getDefense() const {
    return defense; 
}

int Creature::getEnergy() const {
    return energy; 
}