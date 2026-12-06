////////////////////////////////////////////////////////////
/// dragon.h : 
/// Creature Clash
/// Jayden Ferreira 
////////////////////////////////////////////////////////////
#ifndef DRAGON_H
#define DRAGON_H 

#include "creature.h"

class Dragon : public Creature {
    public: 
    // Constructor 
    Dragon(); 

    // Dragon Special Ability 
    void specialAbility(Creature& target) override; 
}; 

#endif 