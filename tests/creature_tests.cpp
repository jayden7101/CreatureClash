//////////////////////////////////////////////////////
/// Creature Clash
/// @file creature_tests.cpp
/// @brief Unit tests for Creature and derived classes
/// @author Jayden Ferreira
/////////////////////////////////////////////////////
#include <gtest/gtest.h>

#include "creature.h"
#include "dragon.h"
#include "iceWolf.h"
#include "phoenix.h"
#include "golem.h"

// ============= CREATURE CLASS TESTS ============== //

 TEST(CreatureHealthTests, RestoresHealth) {
    Dragon dragon;

    dragon.takeDamage(20);
    dragon.restoreHealth(10);

    EXPECT_EQ(dragon.getHealth(), 115);
}

TEST(CreatureHealthTests, NoExceedMaxHealth) {
     Dragon dragon;

     dragon.takeDamage(20);
     dragon.restoreHealth(50);

     EXPECT_EQ(dragon.getHealth(), dragon.getMaxHealth());
 }

TEST(CreatureHealthTests, CannotRestoreNegativeHealth) {
     Dragon dragon;

     dragon.takeDamage(20);
     dragon.restoreHealth(-10);

     EXPECT_EQ(dragon.getHealth(), 105);
 }
