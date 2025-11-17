#include "pch.h"
#include <gtest/gtest.h>
#include "../MyFunctions/T04_PassedExam.h"

using namespace std;

namespace ExamTests
{
    const int N = 73;

    TEST(PassedExam, BelowLimit)
    {
        EXPECT_FALSE(PassedExam(40, N));
    }

    TEST(PassedExam, EqualToLimit)
    {
        EXPECT_FALSE(PassedExam(50, N));
    }

    TEST(PassedExam, AboveLimit)
    {
        EXPECT_TRUE(PassedExam(51, N));
    }

    TEST(PassedExam, ZeroPoints)
    {
        EXPECT_FALSE(PassedExam(0, N));
    }

    TEST(PassedExam, MaxPoints)
    {
        EXPECT_TRUE(PassedExam(100, N));
    }

    TEST(PassedExam, NegativeThrows)
    {
        EXPECT_THROW(PassedExam(-5, N), std::invalid_argument);
    }

    TEST(PassedExam, AboveHundredThrows)
    {
        EXPECT_THROW(PassedExam(150, N), std::invalid_argument);
    }

    struct ExamCase
    {
        double points;
        bool expected;
    };

    class ExamParamTest : public ::testing::TestWithParam<ExamCase> {};

    TEST_P(ExamParamTest, CheckPassingCases)
    {
        ExamCase c = GetParam();
        EXPECT_EQ(PassedExam(c.points, N), c.expected);
    }

    INSTANTIATE_TEST_CASE_P(
        ExamBonus,
        ExamParamTest,
        ::testing::Values(
            ExamCase{ 50, false },
            ExamCase{ 51, true },
            ExamCase{ 40, false },
            ExamCase{ 0,  false },
            ExamCase{ 100, true }
        )
    );

}
