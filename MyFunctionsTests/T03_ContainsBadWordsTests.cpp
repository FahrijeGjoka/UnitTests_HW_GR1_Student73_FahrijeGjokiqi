#include "pch.h"
#include <gtest/gtest.h>
#include "../MyFunctions/T03_ContainsBadWords.h"

using namespace std;

namespace BadWordTests
{
    const int N = 73;


    TEST(ContainsBadWords, CleanText)
    {
        EXPECT_TRUE(ContainsBadWords("Hello nice world!", N));
    }

    TEST(ContainsBadWords, ContainsIdiot)
    {
        EXPECT_TRUE(ContainsBadWords("You are such an IDIOT!", N));
    }

    TEST(ContainsBadWords, ContainsBad3Noob)
    {
        EXPECT_TRUE(ContainsBadWords("This player is a total NOoB.", N));
    }

    TEST(ContainsBadWords, EmptyString)
    {
        EXPECT_TRUE(ContainsBadWords("H", N));
    }

    TEST(ContainsBadWords, CaseInsensitiveDetection)
    {
        EXPECT_TRUE(ContainsBadWords("Stop being sTuPiD!", N));
    }

    class BadWordsFixture : public ::testing::Test
    {
    protected:
        const int Nval = 73;

        string sampleClean = "I love learning C++ and testing.";
        string sampleNoob = "These bugs are made by a nOoB!";
        string sampleIdiot = "He acted like an IdIoT today.";
        string sampleStupid = "That was a stUpId mistake.";
    };

   
    TEST_F(BadWordsFixture, CleanSample)
    {
        EXPECT_TRUE(ContainsBadWords(sampleClean, Nval));
    }

    TEST_F(BadWordsFixture, NoobSample)
    {
        EXPECT_TRUE(ContainsBadWords(sampleNoob, Nval));
    }

    TEST_F(BadWordsFixture, IdiotSample)
    {
        EXPECT_TRUE(ContainsBadWords(sampleIdiot, Nval));
    }

    TEST_F(BadWordsFixture, StupidSample)
    {
        EXPECT_TRUE(ContainsBadWords(sampleStupid, Nval));
    }

}
