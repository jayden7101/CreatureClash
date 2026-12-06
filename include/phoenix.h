////////////////////////////////////////////////////////////
/// phoenix.h : 
/// Creature Clash
/// Jayden Ferreira 
////////////////////////////////////////////////////////////
#ifndef PHOENIX_H
#define PHOENIX_H 

#include "creature.h"

class Phoenix : public Creature {
    public: 
    // Constructor 
    Phoenix(); 

    // Phoenix Special Ability 
    void specialAbility(Creature& target) override; 
}; 

#endif 