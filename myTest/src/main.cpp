#include "A.hpp"

int main() {
    auto v1 = A::f1(1);
    auto v2 = A::f2(2);
    auto v5 = A::f5(5, 2);
    auto v6 = A::f6(3);
    auto v7 = A::f7("hello");
    A a;
    auto v8 = B::g1(1, a);

    (void)v1; (void)v2; (void)v5; (void)v6; (void)v7; (void)v8;
    return 0;
}