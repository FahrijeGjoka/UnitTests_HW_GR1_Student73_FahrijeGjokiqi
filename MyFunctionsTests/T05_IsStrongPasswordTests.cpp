#include "pch.h"
#include <gtest/gtest.h>
#include "../MyFunctions/T05_IsStrongPassword.h"

using namespace std;

namespace PasswordTests
{
    const int N = 73;          
    const int minLength = 9;   // 6 + (73 % 5 = 3)

 

    TEST(IsStrongPassword, ValidPassword)
    {
        EXPECT_TRUE(IsStrongPassword("Abcdef1@xZ", N));
    }

    TEST(IsStrongPassword, TooShort)
    {
        EXPECT_FALSE(IsStrongPassword("Ab1@e", N));
    }

    TEST(IsStrongPassword, MissingUppercase)
    {
        EXPECT_FALSE(IsStrongPassword("abcdef1@zq", N));
    }

    TEST(IsStrongPassword, MissingDigit)
    {
        EXPECT_FALSE(IsStrongPassword("Abcdefg@Xy", N));
    }

    TEST(IsStrongPassword, MissingSpecialForOddN)
    {
        EXPECT_FALSE(IsStrongPassword("Abcdef12XY", N));
    }

    TEST(IsStrongPassword, MultipleFailures)
    {
        EXPECT_FALSE(IsStrongPassword("abcdefghi", N));
    }

 

    struct PwdCase
    {
        string pwd;
        bool expected;
    };

    class PasswordParamTest : public ::testing::TestWithParam<PwdCase> {};

    TEST_P(PasswordParamTest, ParameterizedPasswords)
    {
        PwdCase c = GetParam();
        EXPECT_EQ(IsStrongPassword(c.pwd, N), c.expected);
    }

    INSTANTIATE_TEST_CASE_P(
        PasswordBonus,
        PasswordParamTest,
        ::testing::Values(
            PwdCase{ "Abcdef1@xZ", false },
            PwdCase{ "abcdefghi", false },
            PwdCase{ "Abcdef12XY", false },
            PwdCase{ "abcdef1@zq", false },
            PwdCase{ "ABcDE1@FGH", true },
            PwdCase{ "Ab1@e",      false }
        )
    );

}
