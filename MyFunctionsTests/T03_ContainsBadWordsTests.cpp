#include "pch.h"
#include <gtest/gtest.h>
#include "../MyFunctions/T03_ContainsBadWords.h"


TEST(ContainsBadWordsTests, CleanText)
{
    EXPECT_FALSE(ContainsBadWords("Hello beautiful world!", 73));
}


TEST(ContainsBadWordsTests, ContainsIdiot)
{
    EXPECT_TRUE(ContainsBadWords("Stop being an IDIOT!", 73));
}


TEST(ContainsBadWordsTests, ContainsBad3)
{
    EXPECT_TRUE(ContainsBadWords("You are such a NOoB player!", 73));
}


TEST(ContainsBadWordsTests, EmptyString)
{
    EXPECT_FALSE(ContainsBadWords("", 73));
}


TEST(ContainsBadWordsTests, MixedCaseDetected)
{
    EXPECT_TRUE(ContainsBadWords("Why are you so StUpId?", 73));
}
