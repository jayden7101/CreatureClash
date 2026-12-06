////////////////////////////////////////////////////////////
/// iceWolf.cpp : 
/// Creature Clash
/// Jayden Ferreira 
////////////////////////////////////////////////////////////
#include "iceWolf.h"
#include <iostream>

using namespace std; 

IceWolf::IceWolf() : Creature("Ice Wolf", 115, 10, 4, 16) {
        // Uses Creature Constructor 
    }

void IceWolf::specialAbility(Creature& target) {
    if(!useEnergy(3)) {
        cout << "Energy too low to use Frost Bite!\n";
        return;  
    }

    cout << "Ice Wolf uses Frost Bite!\n"; 

    int damage = getAttackPower() * 0.5;
    attack(target, damage);
}