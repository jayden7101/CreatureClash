clear ////////////////////////////////////////////////////////////
/// Creature Clash
/// @file phoenix.h
/// @brief Declares the Phoenix class for Creature Clash.
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////

#ifndef PHOENIX_H
#define PHOENIX_H

#include "creature.h"

/**
 * @class Phoenix
 * @brief Represents a Phoenix creature in Creature Clash.
 *
 * Inherits from Creature and implements a unique
 * special ability specific to the Phoenix.
 */
class Phoenix : public Creature {
public:

    /**
     * @brief Constructs a Phoenix object.
     *
     * Initializes the Phoenix with its default creature
     * attributes.
     */
    Phoenix();

    /**
     * @brief Executes the Phoenix's unique special ability.
     *
     * Implements the Phoenix-specific ability against the
     * specified target creature.
     *
     * @param target Reference to the creature being targeted.
     */
    void specialAbility(Creature& target) override;
};

#endif // PHOENIX_H
