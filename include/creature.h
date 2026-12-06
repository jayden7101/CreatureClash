////////////////////////////////////////////////////////////
/// Creature Clash
/// creature.h : 
/// Jayden Ferreira 
////////////////////////////////////////////////////////////
#ifndef CREATURE_H 
#define CREATURE_H 

#include <string> 

class Creature {
    private: 
        std::string name; 
        int health; 
        int maxHealth; 
        int attackPower; 
        int defense; 
        int energy; 
        int maxEnergy; 
        bool defending;
        
    public: 
        // CONSTRUCTOR 
        Creature(const std::string& name, int health, int attack, 
                 int defense, int energy); 
        
        // Combat Functions 
        void attack(Creature &target); 
        void attack(Creature &target, int bonusDamage);
        void takeDamage(int damage); 
        void defend(); 

        // Special Ability Function 
        virtual void specialAbility(Creature& target) = 0; 

        // Recovery Function 
        void restoreHealth(int amount); 
        void restoreEnergy( int amount); 
        bool useEnergy(int amount);

        // Info Functions 
        bool isAlive() const; 
        void displayStats() const; 

        // Getters 
        std::string getName() const; 
        int getHealth() const; 
        int getMaxHealth() const;
        int getAttackPower() const; 
        int getDefense() const; 
        int getEnergy() const; 

        // Virtual Destructor 
        virtual ~Creature() = default; 
}; 

#endif 