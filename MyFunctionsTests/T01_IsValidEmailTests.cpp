#include "pch.h"
#include <gtest/gtest.h>
#include "../MyFunctions/T01_IsValidEmail.h"

TEST(EmailValidatorTest, ValidEmail) {
    EXPECT_TRUE(IsValidEmail("user@example.com"));
}

TEST(EmailValidatorTest, MissingAtSymbol) {
    EXPECT_FALSE(IsValidEmail("userexample.com"));
}

TEST(EmailValidatorTest, MissingBeforeAt) {
    EXPECT_FALSE(IsValidEmail("@example.com"));
}

TEST(EmailValidatorTest, MissingDotAfterAt) {
    EXPECT_FALSE(IsValidEmail("user@examplecom"));
}

TEST(EmailValidatorTest, DomainTooShort) {
    EXPECT_FALSE(IsValidEmail("u@a.c"));
}