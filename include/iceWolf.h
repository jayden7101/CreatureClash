////////////////////////////////////////////////////////////
/// iceWolf.h : 
/// Creature Clash
/// Jayden Ferreira 
////////////////////////////////////////////////////////////
#ifndef ICEWOLF_H
#define ICEWOLF_H 

#include "creature.h"

class IceWolf : public Creature {
    public: 
    // Constructor 
    IceWolf(); 

    // IceWolf Special Ability 
    void specialAbility(Creature& target) override; 
}; 

#endif 