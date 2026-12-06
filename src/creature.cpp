////////////////////////////////////////////////////////////
/// creature.cpp : 
/// Creature Clash
/// Jayden Ferreira 
////////////////////////////////////////////////////////////
#include "creature.h" 
#include <iostream> 
#include <algorithm> 

using namespace std; 

// CONSTRUCTOR 
Creature::Creature(const string& name, int maxHealth,
                   int attackPower, int defense,
                   int maxEnergy)
        : name(name), health(max(1, maxHealth)), 
          maxHealth(max(1, maxHealth)),
          attackPower(max(0, attackPower)), 
          defense(max(0, defense)), 
          energy(max(0, maxEnergy)), 
          maxEnergy(max(0, maxEnergy)), 
          defending(false) {
          }

// Regular Attack 
void Creature::attack(Creature& target) {
    attack(target); 
}

// Overloaded Attack 
void Creature::attack(Creature& target, int bonusDamage) {
    int damage = attackPower + max(0, bonusDamage); 
    
    cout << name << " attacks "
         << target.getName() << "!\n"; 
        
    target.takeDamage(damage); 
}

// Apply incoming damage 
void Creature::takeDamage(int damage) {
    if(damage <= 0 || !isAlive()) {
        return; 
    }

    int finalDamage = max(1, damage - defense); 

    if(defending) {
        finalDamage = (finalDamage + 1) / 2; 
        defending = false; 
    }

    health = max(0, health - finalDamage); 
    cout << name << " loss " << finalDamage 
         << " health!\n"; 
}

void Creature::restoreHealth(int amount) {
    if(amount <= 0) {
        return; 
    }

    health = min(maxHealth, health + amount); 
}

void Creature::restoreEnergy(int amount) {
    if(amount <= 0) {
        return; 
    }

    energy = min(maxEnergy, energy + amount); 
}

bool Creature::useEnergy(int amount) {
    if (amount <= 0 || energy < amount) {
        return false; 
    }

    energy -= amount; 
    return true; 
}

bool Creature::isAlive() const {
    return health > 0; 
}

void Creature::displayStats() const {
    cout << "\n---- " << name << "----\n"; 
    cout << "Health: " << health << "/" 
         << maxHealth << "\n"; 

    cout << "Attack: " << attackPower << "\n"; 
    cout << "Defense: " << defense << "\n"; 

    cout << "Energy: " << energy << "/"
         << maxEnergy << "\n";
}

// Getters 
string Creature::getName() const {
    return name; 
}

int Creature::getHealth() const {
    return health; 
}

int Creature::getMaxHealth() const {
    return maxHealth; 
}

int Creature::getAttackPower() const {
    return attackPower; 
}

int Creature::getDefense() const {
    return defense; 
}

int Creature::getEnergy() const {
    return energy; 
}