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

TEST(WerdTest, no_word_under_guess_limit) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("") );
}

TEST(WerdTest, same_word_under_guess_limit) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, same_word_over_guess_limit) {
  Werd game("AB");
  game.guess("Secret");
  game.guess("Secret");
  game.guess("Secret");
  game.guess("Secret");
  ASSERT_EQ( false, game.guess("AB") );
}

TEST(WerdTest, different_word_under_guess_limit) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Hello") );
}

TEST(WerdTest, number_of_guesses_0) {
  Werd game("Secret");
  ASSERT_EQ( 1, game.guesses() );
}

TEST(WerdTest, number_of_guesses_5) {
  Werd game("Secret");
  game.guess("Hello");
  game.guess("Hello");
  game.guess("Hello");
  game.guess("Hello");
  game.guess("Hello");
  ASSERT_EQ( 1, game.guesses() );
}

TEST(WerdTest, number_of_guesses_1) {
  Werd game("Secret");
  game.guess("Hello");
  ASSERT_EQ( 1, game.guesses() );
}

TEST(WerdTest, guess_distance_0) {
  Werd game("Secret");
  ASSERT_EQ( 0, game.distance("Secret") );
}

TEST(WerdTest, guess_distance_1) {
  Werd game("Secret");
  ASSERT_EQ( 1, game.distance("Fecret") );
}

TEST(WerdTest, guess_distance_2) {
  Werd game("Secret");
  ASSERT_EQ( 2, game.distance("Flcret") );
}

TEST(WerdTest, guess_distance_6) {
  Werd game("Secret");
  ASSERT_EQ( 6, game.distance("") );
}