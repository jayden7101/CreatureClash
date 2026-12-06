
////////////////////////////////////////////////////////////
/// Creature Clash
/// @file creature.h
/// @brief Declares the Creature class.
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////

#ifndef CREATURE_H
#define CREATURE_H

#include <string>

/**
 * @brief Abstract base class representing a combat creature.
 *
 * @details
 * The Creature class defines the common attributes and
 * functionality shared by all creatures in Creature Clash.
 *
 * Derived classes inherit these attributes and implement
 * specialized combat abilities through polymorphism.
 *
 * This class cannot be instantiated directly because
 * specialAbility() is a pure virtual function.
 */
class Creature {
private:
    std::string name;
    int health;
    int maxHealth;
    int attackPower;
    int defense;
    int energy;
    int maxEnergy;
    bool defending;

public:

    /**
     * @brief Constructs a Creature object.
     *
     * @param name The creature's name.
     * @param health The creature's initial health.
     * @param attackPower The creature's base attack power.
     * @param defense The creature's defensive attribute.
     * @param energy The creature's initial energy.
     */
    Creature(const std::string& name, int health, int attackPower,
             int defense, int energy);

    /**
     * @brief Performs a standard attack against another creature.
     * @param target Reference to the creature receiving the attack.
     */
    void attack(Creature& target);

    /**
     * @brief Performs an attack with additional bonus damage.
     * @param target Reference to the creature receiving the attack.
     * @param bonusDamage Additional damage applied to the attack.
     */
    void attack(Creature& target, int bonusDamage);

    /**
     * @brief Applies incoming damage to the creature.
     * @param damage Amount of incoming damage.
     */
    void takeDamage(int damage);

    /**
     * @brief Activates the creature's defensive state.
     */
    void defend();

    /**
     * @brief Executes the creature's specialized combat ability.
     *
     * @details
     * Pure virtual function that must be implemented by
     * derived creature classes.
     *
     * @param target Reference to the creature affected by the ability.
     */
    virtual void specialAbility(Creature& target) = 0;

    /**
     * @brief Restores a specified amount of health.
     * @param amount Amount of health to restore.
     */
    void restoreHealth(int amount);

    /**
     * @brief Restores a specified amount of energy.
     * @param amount Amount of energy to restore.
     */
    void restoreEnergy(int amount);

    /**
     * @brief Attempts to consume a specified amount of energy.
     *
     * @param amount Amount of energy to consume.
     * @return True if sufficient energy was available; otherwise false.
     */
    bool useEnergy(int amount);

    /**
     * @brief Checks whether the creature is still alive.
     * @return True if the creature has health remaining; otherwise false.
     */
    bool isAlive() const;

    /**
     * @brief Displays the creature's current statistics.
     */
    void displayStats() const;

    /**
     * @brief Retrieves the creature's name.
     * @return The creature's name.
     */
     std::string getName() const;

    /**
     * @brief Retrieves the creature's current health.
     * @return Current health points.
     */
    int getHealth() const;

    /**
     * @brief Retrieves the creature's maximum health.
     * @return Maximum health points.
     */
    int getMaxHealth() const;

    /**
     * @brief Retrieves the creature's attack power.
     * @return Base attack power.
     */
    int getAttackPower() const;

    /**
     * @brief Retrieves the creature's defense value.
     * @return Defense value.
     */
    int getDefense() const;

    /**
     * @brief Retrieves the creature's current energy.
     * @return Current energy points.
     */
    int getEnergy() const;

    /**
     * @brief Virtual destructor for proper polymorphic destruction.
     */
    virtual ~Creature() = default;
};

#endif
