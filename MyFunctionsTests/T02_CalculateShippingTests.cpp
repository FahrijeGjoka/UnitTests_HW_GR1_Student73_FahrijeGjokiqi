#include "pch.h"
#include <gtest/gtest.h>
#include "../MyFunctions/T02_CalculateShipping.h"

using namespace std;

namespace ShippingTests
{
    const int N = 73;

    TEST(CalculateShipping, ZeroWeight)
    {
        EXPECT_NEAR(CalculateShipping(0, false, N), 0.0, 0.001);
    }

    TEST(CalculateShipping, Small_NoExpress)
    {
        EXPECT_NEAR(CalculateShipping(0.5, false, N), 2.5, 0.001);
    }

    TEST(CalculateShipping, Small_Express)
    {
        EXPECT_NEAR(CalculateShipping(0.5, true, N), 3.5, 0.001);
    }

    TEST(CalculateShipping, Medium_NoExpress)
    {
        EXPECT_NEAR(CalculateShipping(3.0, false, N), 4.5, 0.001);
    }

    TEST(CalculateShipping, Medium_Express)
    {
        EXPECT_NEAR(CalculateShipping(3.0, true, N), 6.3, 0.001);
    }

    TEST(CalculateShipping, Large_NoExpress)
    {
        EXPECT_NEAR(CalculateShipping(10.0, false, N), 9.5, 0.001);
    }

    TEST(CalculateShipping, Large_Express)
    {
        EXPECT_NEAR(CalculateShipping(10.0, true, N), 13.3, 0.001);
    }

    TEST(CalculateShipping, NegativeThrows)
    {
        EXPECT_THROW(CalculateShipping(-2.0, false, N), std::invalid_argument);
    }

    struct ShippingCase
    {
        double weight;
        bool express;
        double expected;
    };

    class ShippingParameterizedTest : public ::testing::TestWithParam<ShippingCase> {};

    TEST_P(ShippingParameterizedTest, HandlesVariousCases)
    {
        ShippingCase c = GetParam();
        EXPECT_NEAR(CalculateShipping(c.weight, c.express, N), c.expected, 0.001);
    }

    INSTANTIATE_TEST_CASE_P(
        ShippingTestsBonus,
        ShippingParameterizedTest,
        ::testing::Values(
            ShippingCase{ 0.0,  false, 0.0 },
            ShippingCase{ 0.5,  false, 2.5 },
            ShippingCase{ 0.5,  true,  3.5 },
            ShippingCase{ 3.0,  false, 4.5 },
            ShippingCase{ 3.0,  true,  6.3 },
            ShippingCase{ 10.0, false, 9.5 },
            ShippingCase{ 10.0, true,  13.3 }
        )
    );
}
