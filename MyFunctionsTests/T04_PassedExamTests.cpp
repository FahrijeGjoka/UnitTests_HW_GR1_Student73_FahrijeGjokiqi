#include "pch.h"
#include <gtest/gtest.h>
#include "../MyFunctions/T04_PassedExam.h"


//test
TEST(PassedExamTests, BelowLimit)
{

    EXPECT_FALSE(PassedExam(49, 73));   
}

TEST(PassedExamTests, AtLimit)
{
   
    EXPECT_FALSE(PassedExam(50, 73));   
}

TEST(PassedExamTests, AboveLimitCorrect)
{
    
    EXPECT_TRUE(PassedExam(51, 73));    
}


TEST(PassedExamTests, IncorrectExpectedFail1)
{
    EXPECT_TRUE(PassedExam(49, 73));    
}

TEST(PassedExamTests, IncorrectExpectedFail2)
{
    EXPECT_FALSE(PassedExam(100, 73));  
}
