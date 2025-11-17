#include "pch.h"
#include <gtest/gtest.h>
#include "../MyFunctions/T02_CalculateShipping.h"

TEST(CalculateShippingTests, ZeroWeightReturnsZero)
{
    EXPECT_NEAR(CalculateShipping(0.0, false, 73), 0.0, 0.001);
}

TEST(CalculateShippingTests, SmallWeightNoExpress)
{
    EXPECT_NEAR(CalculateShipping(0.5, false, 73), 1.5, 0.001);
}

TEST(CalculateShippingTests, SmallWeightExpress)
{
    EXPECT_NEAR(CalculateShipping(0.5, true, 73), 3.5, 0.001);
}

TEST(CalculateShippingTests, MediumWeightNoExpress)
{
    EXPECT_NEAR(CalculateShipping(3.0, false, 73), 4.5, 0.001);
}

TEST(CalculateShippingTests, LargeWeightExpress)
{
    EXPECT_NEAR(CalculateShipping(10.0, true, 73), 13.3, 0.001);
}
