/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)

TEST(WerdTest, guess_test){
	Werd game("SECRET");
	ASSERT_EQ(true, game.guess("SECRET"));
}

TEST(WerdTest, guessFail_test){
	Werd game("SECRET");
	ASSERT_EQ(false, game.guess("notSecret"));
}

TEST(WerdTest, dist_test){
	Werd game("Secret");
	ASSERT_EQ(0, game.distance("Secret"));
}

TEST(WerdTest, distT_test){
	Werd game("Secret");
	ASSERT_EQ(1, game.distance("Tecret"));
}

TEST(WerdTest, distL_test){
	Werd game("Secret");
	ASSERT_EQ(8, game.distance("Secrettt"));
}

TEST(WerdTest, num_test){
	Werd game("Secret");
	game.guess("Secret");
	game.guess("Secret");
	game.guess("NotSecret");
	ASSERT_EQ(3, game.guesses());
}