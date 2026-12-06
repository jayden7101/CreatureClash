////////////////////////////////////////////////////////////
/// Creature Clash
/// @file dragon.h
/// @brief Declares the Dragon class for Creature Clash.
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////
#ifndef DRAGON_H
#define DRAGON_H 

#include "creature.h"

/**
 * @class Dragon
 * @brief Represents a Dragon creature in Creature Clash.
 *
 * Inherits from Creature and implements a unique
 * special ability specific to the Dragon.
 */
class Dragon : public Creature {
    public:
    /**
     * @brief Constructs a Dragon object.
     *
     * Initializes the Dragon with its default creature
     * attributes.
     */
    Dragon();

    /**
     * @brief Executes the Dragon's unique special ability
     *
     * Implements the Dragon specific ability against the specified
     * target creature.
     * @param target Reference to the creature being targeted.
     */
    void specialAbility(Creature& target) override;
}; 

#endif // DRAGON_H
