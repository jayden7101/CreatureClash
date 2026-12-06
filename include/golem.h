////////////////////////////////////////////////////////////
/// Creature Clash
/// @file golem.h
/// @brief Declares the Golem class for Creature Clash.
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////
#ifndef GOLEM_H
#define GOLEM_H 

#include "creature.h"

/**
 * @class Golem
 * @brief Represents a Golem creature in Creature Clash.
 *
 * Inherits from Creature and implements a unique
 * special ability specific to the Golem.
 */
class Golem : public Creature {
    public: 
    /**
     * @brief Constructs a Golem object.
     *
     * Initializes the Golem with its default creature
     * attributes.
     */
    Golem(); 

    /**
     * @brief Executes the Golem's unique special ability
     *
     * Implements the Golem specific ability against the specified
     * target creature.
     * @param target Reference to the creature being targeted.
     */
    void specialAbility(Creature& target) override; 
}; 

#endif // GOLEM_H