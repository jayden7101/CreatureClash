////////////////////////////////////////////////////////////
/// golem.h : 
/// Creature Clash
/// Jayden Ferreira 
////////////////////////////////////////////////////////////
#ifndef GOLEM_H
#define GOLEM_H 

#include "creature.h"

class Golem : public Creature {
    public: 
    // Constructor 
    Golem(); 

    // Golem Special Ability 
    void specialAbility(Creature& target) override; 
}; 

#endif 