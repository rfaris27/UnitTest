#include <gtest/gtest.h>
#include <gmock/gmock.h>
#include "A.hpp"

class MockDataAccess : public IDataAccess {
    public:
        MOCK_METHOD(int, f8, (int x), (override));
    };

TEST(AFunctions, F1AddsOne) {
    EXPECT_EQ(A::f1(1), 2);
}

TEST(AFunctions, F2AddsTwo) {
    EXPECT_EQ(A::f2(2), 4);
}

TEST(AFunctions, F5FloatingDivisionBehavior) {
    EXPECT_DOUBLE_EQ(A::f5(5, 2), 2.5);
}

TEST(AFunctions, F6PositiveInput) {
    EXPECT_EQ(A::f6(3), 8);
}

TEST(AFunctions, F6ThrowsOnNegative) {
    EXPECT_THROW(A::f6(-1), std::runtime_error);
}

TEST(AFunctions, F7AppendsText) {
    EXPECT_EQ(A::f7("hello"), "hello more stuff");
}

TEST(BFunctions, G1CallsAF8Path) {
    A a;
    EXPECT_EQ(B::g1(1, a), 9);
}
TEST(BFunctions, G1WithMockedDatabase) {
    MockDataAccess mock;
    EXPECT_CALL(mock, f8(5)).WillOnce(testing::Return(42));

    int result = B::g1(5, mock);
    EXPECT_EQ(result, 42);
}