////////////////////////////////////////////////////////////
/// Creature Clash
/// @file iceWolf.h
/// @brief Declares the Ice Wolf class for Creature Clash.
/// @author Jayden Ferreira
////////////////////////////////////////////////////////////
#ifndef ICEWOLF_H
#define ICEWOLF_H 

#include "creature.h"

/**
 * @class IceWolf
 * @brief Represents an Ice Wolf creature in Creature Clash.
 *
 * Inherits from Creature and implements a unique
 * special ability specific to the Ice Wolf.
 */
class IceWolf : public Creature {
    public: 
    /**
     * @brief Constructs an Ice Wolf object.
     *
     * Initializes the Ice Wolf with its default creature
     * attributes.
     */
    IceWolf(); 

    /**
     * @brief Executes the Ice Wolf's unique special ability
     *
     * Implements the Ice Wolf specific ability against the specified
     * target creature.
     * @param target Reference to the creature being targeted.
     */
    void specialAbility(Creature& target) override; 
}; 

#endif // ICEWOLF_H